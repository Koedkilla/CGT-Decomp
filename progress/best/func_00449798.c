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

M2C_UNK func_00298D68(s32);                         /* extern */
M2C_UNK func_004496B8(void *);                      /* extern */
M2C_UNK func_00449720(void *);                      /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */

void func_00449798(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_4 != 0) {
        func_004CA1E8(temp_4);
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x4A8);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    if (temp_4_2 != -1) {
        func_00298D68(temp_4_2);
    }
    M2C_FIELD(arg0, s32 *, 0x4A8) = -1;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    func_00449720(arg0);
    M2C_FIELD(arg0, s32 *, 0x47C) = -1;
    func_004496B8(arg0);
}
