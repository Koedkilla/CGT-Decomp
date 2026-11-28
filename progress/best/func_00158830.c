/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00153AE0(void *);                      /* extern */
s32 func_00158C48(void *);                          /* extern */
M2C_UNK func_00158D28(s32, s32);                    /* extern */
extern void *D_00552050;

void func_00158830(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;

    temp_17 = M2C_FIELD(arg0, s32 *, 0xC);
    func_00158D28(temp_17, arg1);
    if ((func_00158C48(arg0) == 3) && (M2C_FIELD(arg0, s32 *, 0xC) == temp_17)) {
        if (arg2 == 1) {
            func_00153AE0(D_00552050);
        }
        M2C_FIELD(D_00552050, s32 *, 0x403C) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 2;
}
