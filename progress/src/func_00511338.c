typedef struct {
    u8 pad0[0x28];
    u16 unk28;
    u8 pad2A[0x30 - 0x2A];
    f64 unk30;
} Sub511338;

typedef struct Obj511338 {
    u8 pad0[0x40];
    void (*unk40)(struct Obj511338 *, s32, u16);
    u8 pad44[4];
    Sub511338 *unk48;
} Obj511338;

extern s32 D_008324D8[];

/* SN's soft-double compare (the compiler calls it for every f64 comparison) lives at 0x28D8F0. */
s32 dpcmp(f64, f64) __attribute__((alias("func_0028D8F0")));

f64 func_00512D58(s32, s32);
s32 func_00512DC0(s32, s32, f64);
void func_00513420(s32, s32);

void func_00511338(Obj511338 *arg0, s32 arg1, s32 arg2, f64 *arg3, s32 *arg4) {
    Sub511338 *sub = arg0->unk48;
    f64 t;

    if (arg3 != NULL) {
        t = func_00512D58(arg2, D_008324D8[0]);
        if (t > *arg3) {
            *arg3 = t;
        }
    }
    if (arg4 != NULL && *arg4 == 0) {
        if (arg3 != NULL) {
            *arg4 = *arg3 >= sub->unk30;
        } else {
            *arg4 = func_00512DC0(arg2, D_008324D8[0], sub->unk30);
        }
    }
    if (arg0->unk40 != NULL) {
        arg0->unk40(arg0, arg2, sub->unk28);
    }
    sub->unk28++;
    func_00513420(arg1, arg2);
}
