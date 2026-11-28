/* Main game (segment cod): net message handler (same file as func_00175108 / func_00175648):
 * reads a type byte and an object id from the message stream; type 0x14 carries another object
 * id and an amount. Twin of func_00175648 (flag 0 instead of 1). */
typedef struct NetStream {
    u8 data[0xA28];
    u16 pos;
    u16 size;
} NetStream;

typedef struct NetObj {
    u8 pad0[0x20];
    s32 *unk20;
} NetObj;

/* D_0055F9C0 read as a member of an aggregate (see func_00175108). */
typedef struct NetObjMgrRef {
    s32 mgr;
} NetObjMgrRef;

#define OBJ_MGR (((NetObjMgrRef *)&D_0055F9C0)->mgr)

NetObj *func_003192A0(s32 mgr, s32 id);
void func_00235918(NetObj *obj, f32 amount, NetObj *other, s32 flag);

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

static inline s32 NetObj_IsType5(NetObj *obj) {
    return *obj->unk20 == 5;
}

s32 func_001754E0(NetStream *s) {
    u8 type;
    s32 id = 0;
    NetObj *obj;

    NetStream_ReadU8(s, &type);
    NetStream_ReadS32(s, &id);
    obj = func_003192A0(OBJ_MGR, id);
    if (obj == NULL) {
        return 0;
    }
    switch (type) {
    case 0x14: {
        s32 otherId = 0;
        u32 amount = 0;
        NetObj *other;
        f32 f;

        NetStream_ReadS32(s, &otherId);
        NetStream_ReadU32(s, &amount);
        f = amount * 100.0f;
        other = func_003192A0(OBJ_MGR, otherId);
        if (NetObj_IsType5(obj)) {
            func_00235918(obj, f, other, 0);
        }
        break;
    }
    }
    return 0;
}
