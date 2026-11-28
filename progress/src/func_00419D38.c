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

M2C_UNK func_003E7AF0(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0041AD60(void *);                      /* extern */
M2C_UNK func_0041ADD0(s32);                         /* extern */
M2C_UNK func_0041B138(void *);                      /* extern */
M2C_UNK func_0041B250(s32);                         /* extern */

void func_00419D38(void *arg0, void *arg1) {
    func_003E7AF0(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4), M2C_FIELD(arg1, s32 *, 8), 1);
    if (M2C_FIELD(arg1, s32 *, 0x10) == 0) {
        func_0041AD60(arg1 + 0x20);
    } else {
        func_0041B138(arg1 + 0x20);
    }
    func_0041ADD0(M2C_FIELD(arg1, s32 *, 0xC));
    func_0041B250(M2C_FIELD(arg1, s32 *, 0xC));
}
