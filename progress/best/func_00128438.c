typedef struct Slot {
    s32 used;
    u8 pad4[0x2C];
    s32 h30;
    u8 pad34[0x7C];
    void (*cb)(s32, struct Slot *);
} Slot; /* 0xB4 */

extern Slot D_00F48C40[];
void func_0013B720(s32 h);

void func_00125D60(s32 idx) {
    if (D_00F48C40[idx].cb != NULL) {
        D_00F48C40[idx].cb(D_00F48C40[idx].used, &D_00F48C40[idx]);
    }
    if (D_00F48C40[idx].h30 >= 0) {
        func_0013B720(D_00F48C40[idx].h30);
        D_00F48C40[idx].h30 = -1;
    }
    D_00F48C40[idx].used = 0;
}

typedef struct {
    s32 id;
    u32 flags;
    u8 pad8[0x10];
    s32 unk18;
} GuiElem; /* 0x1C */

typedef struct {
    GuiElem *elems;
    u8 pad4[8];
    s32 count;
    u8 pad10[4];
} GuiGroup; /* 0x14 */

extern GuiGroup D_00F542C0[];
extern s32 D_00F542E8[];

void func_00128438(void) {
    s32 i, j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < D_00F542C0[i].count; j++) {
            D_00F542C0[i].elems[j].unk18 = 0;
        }
    }
}

s32 ovl_netgui_a_func_001284B8(void) {
    s32 i, j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < D_00F542C0[i].count; j++) {
            if (D_00F542C0[i].elems[j].id == D_00F542E8[0]) {
                return D_00F542C0[i].elems[j].flags & 2;
            }
        }
    }
    return 0;
}

void func_001285A8(u8 *dst, u8 *src) {
    s32 i;

    for (i = 0; i < 4; i++) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = 0x80;
        src += 4;
        dst += 4;
    }
}
