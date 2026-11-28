/* Main game (segment cod): net message handler, reads a type byte and an object id from the
 * message stream, then one of two payloads (0x1D / 0x1E). */
typedef struct NetStream {
    u8 data[0xA28];
    u16 pos;
    u16 size;
} NetStream;

typedef struct NetObj {
    u8 pad0[8];
    u32 unk8;
    u8 padC[0x58 - 0xC];
    f32 unk58;
} NetObj;

/* D_0055F9C0 has to be read as a member of an aggregate here: as a plain scalar its load is
 * scheduled in front of the stream's `sh` stores (the ROM keeps it in the jal's delay slot). */
typedef struct NetObjMgrRef {
    s32 mgr;
} NetObjMgrRef;

#define OBJ_MGR (((NetObjMgrRef *)&D_0055F9C0)->mgr)

NetObj *func_003192A0(s32 mgr, s32 id);
s32 func_00181880(void);
s32 func_001818B0(void);
void func_001CCE98(NetObj *obj, f32 amount, NetObj *other, s32 val, s32 a3, s32 flag);

static inline void NetStream_ReadU8(NetStream *s, u8 *v) {
    __builtin_memcpy(v, &s->data[s->pos], 1);
    s->pos += 1;
}

static inline void NetStream_ReadS32(NetStream *s, s32 *v) {
    __builtin_memcpy(v, &s->data[s->pos], 4);
    s->pos += 4;
}

static inline void NetStream_ReadU32(NetStream *s, u32 *v) {
    __builtin_memcpy(v, &s->data[s->pos], 4);
    s->pos += 4;
}

void func_00175108(NetStream *s) {
    u8 type;
    s32 id = 0;
    NetObj *obj;

    NetStream_ReadU8(s, &type);
    NetStream_ReadS32(s, &id);
    obj = func_003192A0(OBJ_MGR, id);
    switch (type) {
    case 0x1D: {
        u32 otherId = 0xFFFFFFFF;
        s32 val = 0;
        NetObj *other = NULL;

        NetStream_ReadU32(s, &otherId);
        NetStream_ReadS32(s, &val);
        if (func_00181880() != 1) {
            if (otherId != 0xFFFFFFFF) {
                other = func_003192A0(OBJ_MGR, otherId);
            }
            obj->unk8 &= ~0x8000;
            func_001CCE98(obj, obj->unk58 + 1.0f, other, val, 0, 1);
        }
        break;
    }
    case 0x1E: {
        u32 otherId = 0xFFFFFFFF;
        u32 amount = 0;
        s32 val = 0;
        NetObj *other = NULL;
        f32 dmg;

        NetStream_ReadU32(s, &otherId);
        NetStream_ReadU32(s, &amount);
        NetStream_ReadS32(s, &val);
        if (otherId != 0xFFFFFFFF) {
            other = func_003192A0(OBJ_MGR, otherId);
        }
        dmg = amount * 0.01f;
        if (func_001818B0() == 1) {
            if (obj->unk58 - dmg <= 0.0f) {
                dmg = 0.0f;
            }
        }
        obj->unk8 &= ~0x8000;
        func_001CCE98(obj, dmg, other, val, 0, func_001818B0());
        break;
    }
    }
}
