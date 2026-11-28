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

M2C_UNK func_004056C0(void *, s32, s32, s32);       /* extern */
M2C_UNK func_00405798(void *);                      /* extern */

void func_00406B60(void *arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 var_5;
    s32 var_9;
    u16 var_3;
    u16 var_8;

    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    var_8 = M2C_FIELD(arg0, u16 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s16 *, 0x6A) = arg3;
    M2C_FIELD(arg0, s64 *, 0x70) = (s64) ((M2C_FIELD(arg0, s64 *, 0x70) & ~0x7F) | 0x40);
    var_9 = 0;
    if ((s32) var_8 >= 2) {
        do {
            var_8 = (u16) ((s32) var_8 >> 1);
            var_9 += 1;
        } while ((s32) var_8 >= 2);
    }
    var_3 = M2C_FIELD(arg0, u16 *, 0x6E);
    var_5 = 0;
    if ((s32) var_3 >= 2) {
        do {
            var_3 = (u16) ((s32) var_3 >> 1);
            var_5 += 1;
        } while ((s32) var_3 >= 2);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = var_9;
    M2C_FIELD(arg0, s32 *, 0x78) = var_5;
    func_004056C0(arg0, var_5, (s32) var_8, var_9);
    func_00405798(arg0);
}
