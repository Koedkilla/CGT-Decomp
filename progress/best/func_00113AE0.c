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

M2C_UNK func_00113468(void *);                      /* extern */
M2C_UNK func_00113850(void *, void *);              /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;
extern M2C_UNK D_00636278;

void func_00113AE0(void *arg0, void *arg1) {
    s32 var_2;
    u8 temp_4;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, u8 *, 0x11);
    if (temp_4 == D_0055F920) {
        if ((arg1 != NULL) && !(((u64) M2C_FIELD(arg1, u64 *, 0x770) >> 0x29) & 1)) {
            func_00113468(arg0);
            temp_4_2 = M2C_FIELD(arg0, void **, 0x480);
            var_2 = 0;
            if (temp_4_2 != NULL) {
                var_2 = M2C_FIELD(temp_4_2, s32 *, 0x3E8) != 2;
            }
            if (var_2 == 0) {
                goto block_10;
            }
        }
    } else if ((*(temp_4 + &D_00636278) != 0) && (arg1 != NULL)) {
        func_00113850(arg0, arg1);
block_10:
        M2C_FIELD(arg1, u64 *, 0x770) = (u64) ((M2C_FIELD(arg1, u64 *, 0x770) & ((0xBFFFFFFF << 0xB) | 0x7FF)) | (0x8000 << 0x1A));
        M2C_FIELD(arg1, s32 *, 0x758) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
    }
}
