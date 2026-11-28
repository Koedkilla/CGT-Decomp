/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_00190920(void *);                      /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
extern void *D_00552050;
extern void *D_005520A4;
extern void *D_006335A0;

void func_001917B0(void *arg0) {
    M2C_UNK var_5;
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 0x224) == 0) {
        if (temp_3 == 1) {
            if (M2C_FIELD(arg0, s32 *, 0x218) == temp_3) {
                M2C_FIELD(D_00552050, u8 *, 0x5E) = (u8) (M2C_FIELD(D_00552050, u8 *, 0x5E) + 1);
            }
            goto block_5;
        }
    } else {
block_5:
        if ((M2C_FIELD(arg0, s32 *, 8) == 1) && (M2C_FIELD(arg0, s32 *, 0x224) == M2C_FIELD(arg0, s32 *, 8)) && (M2C_FIELD(arg0, s32 *, 0x218) == 0) && !(M2C_FIELD(arg0, s64 *, 0x480) & 0x100)) {
            if (M2C_FIELD(D_005520A4, s32 *, 0xBC) != 0) {
                var_5 = 0xA2F72515;
            } else {
                var_5 = 0x8D7FD264;
            }
            M2C_FIELD(arg0, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), var_5);
        }
    }
    func_00190920(arg0);
}
