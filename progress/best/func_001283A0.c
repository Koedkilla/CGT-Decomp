typedef struct Slot {
    s32 used;
    u8 pad4[0x2C];
    s32 h30;
    u8 pad34[0x7C];
    void (*cb)(s32, struct Slot *);
} Slot; /* 0xB4 */

extern Slot D_00F48C40[];
void func_0013B720(s32 h);

void func_00125D60(s32 idx)
{
    if (D_00F48C40[idx].cb != NULL) {
        D_00F48C40[idx].cb(D_00F48C40[idx].used, &D_00F48C40[idx]);
    }
    if (D_00F48C40[idx].h30 >= 0) {
        func_0013B720(D_00F48C40[idx].h30);
        D_00F48C40[idx].h30 = -1;
    }
    D_00F48C40[idx].used = 0;
}

typedef struct NetEntry {
    s32 id;
    u8 pad4[0x18];
} NetEntry; /* 0x1C */

typedef struct NetList {
    NetEntry *items;
    s32 unk4;
    s32 unk8;
    s32 count;
    s32 unk10;
} NetList; /* 0x14 */

extern NetList D_00F542C0[];
extern s32 D_00F542E8[];

void func_00126E88(NetList *list);

void func_00127758(void)
{
    func_00126E88(&D_00F542C0[0]);
    func_00126E88(&D_00F542C0[1]);
}

void func_0016CB80(s32 id, s32 *a, s32 *b);

void func_00128370(s32 *a, s32 *b)
{
    *a = 0;
    *b = 0;
    if (D_00F542E8[0] != 0) {
        func_0016CB80(D_00F542E8[0], a, b);
    }
}

s32 func_00128558(void);

s32 func_001283A0(void)
{
    s32 idx = func_00128558();
    s32 i;

    for (i = 0; i < D_00F542C0[idx].count; i++) {
        if (D_00F542C0[idx].items[i].id == D_00F542E8[0]) {
            return D_00F542C0[idx].items[i].id;
        }
    }
    return 0;
}
