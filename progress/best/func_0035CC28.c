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

M2C_UNK func_0035AFC0(void *, s32);                 /* extern */
M2C_UNK func_0035C588(void *);                      /* extern */
M2C_UNK func_0035C610(void *, M2C_UNK);             /* extern */
void *func_0054C3A0(M2C_UNK *);                     /* extern */
extern s32 D_00561708;
extern s32 D_00561714;
extern M2C_UNK D_00643BC0;

void *func_0035CC28(void *arg0, s32 arg1) {
    void *temp_2;

    temp_2 = func_0054C3A0(&D_00643BC0);
    func_0035C588(temp_2);
    D_00561708 += 1;
    D_00561714 += 0x110;
    if (M2C_FIELD(arg0, void **, 0x3E4) != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E8), void **, 0x100) = temp_2;
    } else {
        M2C_FIELD(arg0, void **, 0x3E4) = temp_2;
    }
    M2C_FIELD(arg0, void **, 0x3E8) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x3E0) = (s32) (M2C_FIELD(arg0, s32 *, 0x3E0) + 1);
    func_0035AFC0(temp_2, arg1);
    func_0035C610(temp_2, 1);
    return temp_2;
}
