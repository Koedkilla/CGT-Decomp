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

M2C_UNK func_004CA1E8(s32);                         /* extern */
M2C_UNK func_004DB770(s32);                         /* extern */
M2C_UNK func_005119E8();                            /* extern */
M2C_UNK func_00512568(s32);                         /* extern */
M2C_UNK func_00513568(void *);                      /* extern */
extern s32 D_0057EC68;
extern s32 D_00829480;

void func_00512270(void *arg0) {
    s32 temp_4;
    void *temp_17;

    temp_17 = M2C_FIELD(arg0, void **, 0x48);
    func_005119E8();
    func_004DB770(D_0057EC68);
    D_0057EC68 = 0;
    temp_4 = M2C_FIELD(temp_17, s32 *, 0x14);
    if (temp_4 != 0) {
        func_00512568(temp_4);
    }
    func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x18));
    func_00513568(arg0);
    D_00829480 = 0;
}
