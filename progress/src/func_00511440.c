typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x28 - 0x20];
    u16 unk28;
    u8 pad2A[0x30 - 0x2A];
    f64 unk30;
    u16 unk38;
    u8 pad3A[2];
    u8 *unk3C;
    s32 unk40;
} Sub511338;

typedef struct Obj511338 {
    u8 pad0[0x40];
    void (*unk40)(struct Obj511338 *, s32, u16);
    u8 pad44[4];
    Sub511338 *unk48;
} Obj511338;

typedef struct { s32 v; } Val;

extern s32 D_008324DC[];
extern s32 D_008324E0[];

s32 gs_voice2_00512fe0(u8 *, Val *);
void func_00511338(Obj511338 *, s32, u8 *, f64 *, Val *);

s32 func_00511440(Obj511338 *arg0, s32 arg1, s32 *arg2, u16 *arg3, f64 *arg4) {
    Val flag;
    Val got;
    Sub511338 *sub = arg0->unk48;
    s32 total;
    s32 n;
    s32 i;
    s32 cursor;
    u8 *base;

    total = *arg2;
    *arg2 = 0;
    *arg4 = 0.0;
    if (sub->unk1C == 0) {
        return 0;
    }
    cursor = arg1;
    i = 0;
    *arg3 = sub->unk28;
    n = total / D_008324E0[0];
    flag.v = 0;
    base = sub->unk3C;
    while (i < n) {
        got.v = D_008324DC[0] - sub->unk40;
        got.v = gs_voice2_00512fe0(sub->unk3C + sub->unk40, &got);
        if (got.v != D_008324DC[0] - sub->unk40) {
            sub->unk40 += got.v;
            break;
        }
        i++;
        func_00511338(arg0, cursor, base, arg4, &flag);
        sub->unk40 = 0;
        cursor += D_008324E0[0];
    }
    if (flag.v) {
        sub->unk38 = sub->unk28;
    } else {
        flag.v = (u16)(*arg3 - sub->unk38) < 20;
    }
    *arg2 = i * D_008324E0[0];
    if (flag.v == 0 || *arg2 == 0) {
        return 0;
    }
    return 1;
}
