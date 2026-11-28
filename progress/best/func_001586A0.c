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

s32 func_00158C48(void *);                          /* extern */
M2C_UNK func_00158D28(void *, u8, M2C_UNK);         /* extern */
M2C_UNK func_00194048(M2C_UNK);                     /* extern */
extern u8 D_00551F8C;

void func_001586A0(void *arg0) {
loop_7:
    if ((func_00158C48(arg0) == 4) || (func_00158C48(arg0) == 5)) {
        return;
    }
    if (func_00158C48(arg0) != 0) {
        func_00158D28(arg0, M2C_FIELD(arg0, s32 *, 0xC) + 1, 0);
        goto loop_7;
    }
    func_00158D28(arg0, D_00551F8C, 0);
    func_00194048(2);
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
