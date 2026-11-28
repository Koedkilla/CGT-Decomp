typedef struct {
    s32 flags;          /* 0x00 */
    u8 pad4[0x10];
    u8 name[0x30];      /* 0x14 */
    s32 unk44;
    u8 pad48[4];
    f32 unk4C;
} NetIf; /* 0x50 */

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
    s32 key;
    s32 val;
} IdEntry;

typedef struct {
    s32 a;
    s32 b;
} IdPair;

typedef struct {
    u8 pad0[0x42C8];
    IdEntry dyn[5];     /* 0x42C8 */
    IdPair *table;      /* 0x42F0 */
} IdObj;

u8 func_00371540(IdObj *obj, s32 key, s32 val) {
    u32 i;

    for (i = 0; i < 5; i++) {
        if (key == obj->dyn[i].key) {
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
