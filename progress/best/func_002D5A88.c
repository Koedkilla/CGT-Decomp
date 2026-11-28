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

M2C_UNK func_002EF588();                            /* extern */
s32 func_0040EA20(s32);                             /* extern */

void func_002D5A88(void *arg0) {
    s32 temp_4;
    s32 var_2;
    void *temp_17;

    func_002EF588();
    temp_17 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_17 != NULL) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0xB4);
        var_2 = 0;
        if (temp_4 != 0) {
            var_2 = func_0040EA20(temp_4) != 0;
        }
        if (var_2 == 0) {
            M2C_FIELD(temp_17, s32 *, 0x178) = (s32) M2C_FIELD(arg0, s32 *, 0x178);
            M2C_FIELD(temp_17, s32 *, 0x17C) = (s32) M2C_FIELD(arg0, s32 *, 0x17C);
        } else {
            M2C_FIELD(temp_17, u16 *, 0x182) = (u16) M2C_FIELD(arg0, u16 *, 0x182);
        }
    }
}
