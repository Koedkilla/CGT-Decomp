/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004C742C(void *, M2C_UNK *);           /* extern */
M2C_UNK func_004C7848(void *, void *);              /* extern */
u32 func_004C7960(void *);                          /* extern */
extern M2C_UNK D_00606798;

void func_00375E20(void *arg0, void *arg1) {
    u32 temp_2;

    func_00378EB8();
    temp_2 = func_004C7960(arg0);
    if (temp_2 < 0xDU) {
        func_004C7848(arg1, arg0);
        return;
    }
    M2C_FIELD(arg1, s8 *, 0) = (s8) M2C_FIELD(arg0, s8 *, 0);
    M2C_FIELD(arg1, s8 *, 1) = (s8) M2C_FIELD(arg0, s8 *, 1);
    M2C_FIELD(arg1, s8 *, 2) = (s8) M2C_FIELD(arg0, s8 *, 2);
    M2C_FIELD(arg1, s8 *, 3) = 0;
    func_004C742C(arg1, &D_00606798);
    func_004C742C(arg1, arg0 + (temp_2 - 7));
}
