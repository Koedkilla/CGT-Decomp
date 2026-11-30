typedef struct NetMsg {
    u8 data[0xA28];
    u16 readPos;
    u16 size;
} NetMsg;

typedef struct NetObj {
    u8 pad0[0x46];
    u8 unk46;
    u8 pad47[0x134 - 0x47];
    s32 unk134;
} NetObj;

extern s32 D_55F9C0[];
extern u8 D_005623E8[];
NetObj *func_003192A0(s32 mgr, s32 id);
void func_001D0E18(NetObj *a, NetObj *b, s32 c);
void func_001D0F28(NetObj *a, NetObj *b, s32 c);

static inline void NetMsg_ReadU8(NetMsg *m, u8 *dst) {
    __builtin_memcpy(dst, &m->data[m->readPos], 1);
    m->readPos += 1;
}

static inline void NetMsg_ReadS32(NetMsg *m, s32 *dst) {
    __builtin_memcpy(dst, &m->data[m->readPos], 4);
    m->readPos += 4;
}

s32 func_00172108(NetMsg *m) {
    u8 type;
    s32 id = 0;
    s32 a;
    s32 b;
    s32 c;
    NetObj *obj;
    NetObj *other;
    s32 isLocal;

    NetMsg_ReadU8(m, &type);
    NetMsg_ReadS32(m, &id);
    obj = func_003192A0(D_55F9C0[0], id);
    if (obj != NULL && type == 0x24) {
        isLocal = obj->unk46 == D_005623E8[0];
        if (isLocal == TRUE) {
            NetMsg_ReadS32(m, &a);
            NetMsg_ReadS32(m, &b);
            NetMsg_ReadS32(m, &c);
            other = func_003192A0(D_55F9C0[0], b);
            obj->unk134 = c;
            if (a == TRUE) {
                func_001D0E18(obj, other, 0);
                return 0;
            }
            if (a == FALSE) {
                func_001D0F28(obj, other, 0);
            }
        }
    }
    return 0;
}
