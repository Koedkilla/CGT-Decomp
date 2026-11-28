/* machine draft (m2c), tried by autopilot */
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

s32 func_0012CE80(void *);                          /* extern */
M2C_UNK func_0012D0E8(void *);                      /* extern */
M2C_UNK func_0012D2E8(void *);                      /* extern */
M2C_UNK func_0012F0B8();                            /* extern */
M2C_UNK func_0012F0D0(void *);                      /* extern */
M2C_UNK func_0012F140(void *);                      /* extern */
s32 func_002F0AA8(s32, s32, M2C_UNK);               /* extern */
s32 func_002F0B38(s32, s32, M2C_UNK);               /* extern */

void func_0012EFF0(void *arg0) {
    s32 temp_16;
    s32 temp_17;

    func_0012F0B8();
    if (func_0012CE80(arg0) != 0) {
        if (((s64) (M2C_FIELD(arg0, s64 *, 0x1E8) << 0x1E) >> 0x20) & 1) {
            func_0012D0E8(arg0);
            func_0012F0D0(arg0);
        }
        temp_17 = func_002F0AA8(M2C_FIELD(arg0, s32 *, 0x2C), 0, 1);
        temp_16 = func_002F0B38(M2C_FIELD(arg0, s32 *, 0x2C), 0, 0);
        func_0012D2E8(arg0);
        func_002F0B38(M2C_FIELD(arg0, s32 *, 0x2C), temp_16, 0);
        func_002F0AA8(M2C_FIELD(arg0, s32 *, 0x2C), temp_17, 1);
        func_0012F140(arg0);
    }
}
