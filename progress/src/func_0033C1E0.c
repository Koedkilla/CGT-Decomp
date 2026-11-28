/* identical to func_00190C00 (matched), with its names changed by decompdecomp */
/* identical to func_00110DA8 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
/* identical to func_00370D08 in SLUS-21172 CGT PS2 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 flags;          /* 0x00 */
    u8 pad4[0x10];
    u8 name[0x30];      /* 0x14 */
    s32 unk44;
    u8 pad48[4];
    f32 unk4C;
} NetIf; /* 0x50 */

extern NetIf D_0063D270;
void func_00549C88(NetIf *nif);

void func_0033C1E0(s32 ok, s32 id) {
    if (id == 0xFFFF) {
        if (ok != 0) {
            func_00549C88(&D_0063D270);
        }
    }
}

char *func_0036FFF8(void *p);
void func_00370A18(NetIf *nif);
void func_00345260(s32 h, s32 a, s32 b, s32 c);
void func_003452D8(s32 h);
int func_004C8D88(const char *fmt, ...);
extern s32 D_00561654;
extern const char D_006061D0[];

void func_00370B30(NetIf *nif) {
    func_004C8D88(D_006061D0, func_0036FFF8(nif->name));
    nif->flags &= ~2;
    func_00370A18(nif);
    func_00345260(D_00561654, 0xE, 0, 0);
    func_003452D8(D_00561654);
}

typedef struct {
    s32 a;
    s32 b;
} IdPair;

typedef struct {
    s32 key;
    s32 val;
} IdEntry;

typedef struct {
    u8 pad0[0x42C8];
    IdEntry dyn[5];     /* 0x42C8 */
    IdPair *table;      /* 0x42F0 */
} IdObj;

void func_00371510(IdObj *obj, u8 id, s32 a, s32 b) {
    if (id < 0x26) {
        obj->table[id].a = a;
        obj->table[id].b = b;
    }
}

u8 func_00371540(IdObj *obj, s32 key, s32 val) {
    u32 i;

    for (i = 0; i < 5; i++) {
        if (obj->dyn[i].key == key) {
            obj->dyn[i].val = val;
            return i + 0x26;
        }
    }
    for (i = 0; i < 5; i++) {
        if (obj->dyn[i].key == 0) {
            obj->dyn[i].key = key;
            obj->dyn[i].val = val;
            return i + 0x26;
        }
    }
    return 0;
}
