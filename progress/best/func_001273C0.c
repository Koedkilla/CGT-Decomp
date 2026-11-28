typedef struct Elem {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Elem;

typedef struct Vec {
    Elem *data;
    s32 capacity;
    s32 min;
    s32 count;
    s32 grow;
} Vec;

extern Vec D_F542C0[];

void *func_0013C320(void *, u32);
s32 func_0013C2C0();
s32 func_0013C348();
s32 func_0019C734();
void func_00126AD0(Vec *, s32, s32);
void func_00126BF0(Vec *, Elem *);
void func_0016C918(s32, s32, void *, s32);
void func_00127498();
void func_001274A8();
void func_001282B8();

void func_00126B78(Vec *vec) {
    s32 newcap = vec->capacity - vec->grow * 2;
    if (vec->capacity - vec->grow * 3 >= vec->count && newcap >= vec->min) {
        vec->capacity = newcap;
        vec->data = func_0013C320(vec->data, newcap * sizeof(Elem));
    }
}

s32 func_001273C0(void *arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;

    temp_4 = *(s32 *)((u8 *)arg0 + 4);
    if (temp_4 > 0) {
        temp_2 = func_0013C2C0(temp_4 * 0x1C);
        temp_5 = *(s32 *)((u8 *)arg0 + 0);
        if (temp_2 < temp_5) {
            func_0019C734(temp_2, temp_5, *(s32 *)((u8 *)arg0 + 0xC) * 0x1C);
            temp_4_2 = *(s32 *)((u8 *)arg0 + 0);
            if (temp_4_2 != 0) {
                func_0013C348(temp_4_2);
            }
            *(s32 *)((u8 *)arg0 + 0) = temp_2;
            return 1;
        }
        func_0013C348(temp_2, temp_5);
        goto block_6;
    }
block_6:
    return 0;
}

void func_00127458(void) {
    func_00126AD0(&D_F542C0[0], 0x14, 0x14);
    func_00126AD0(&D_F542C0[1], 0x14, 0x14);
}

void ovl_netgui_a_func_001274C0(s32 idx, s32 arg1, s32 flags) {
    Elem e;

    e.unk0 = arg1;
    e.unk4 = flags;
    e.unk8 = 0;
    e.unkC = 0;
    e.unk10 = 0;
    e.unk14 = 0;
    e.unk18 = 0;
    func_00126BF0(&D_F542C0[idx], &e);
    func_0016C918(arg1, 6, func_00127498, 0);
    func_0016C918(arg1, 7, func_001274A8, 0);
    if (flags & 1) {
        func_0016C918(arg1, 5, func_001282B8, 0);
    }
}
