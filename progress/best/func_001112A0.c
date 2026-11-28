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

M2C_UNK func_00108AB0();                            /* extern */
M2C_UNK func_001111F0();                            /* extern */
extern M2C_UNK D_00623821;
extern M2C_UNK func_0037FF10;

void func_001112A0(s32 arg1) {
    s32 temp_16;
    s32 var_2;

    temp_16 = arg1 & 0xFFFF;
    var_2 = temp_16 & 0x40;
    if (M2C_FIELD(M2C_FIELD(&func_0037FF10, void **, 0x9C), s32 (**)(), 0x100)() == 0) {
        if (temp_16 & 0x20) {
            M2C_FIELD(M2C_FIELD(&D_00623821, void **, 0x18B), M2C_UNK (**)(M2C_UNK), 0x7C)(1);
        }
        var_2 = temp_16 & 0x40;
        if (temp_16 & 0x100) {
            func_001111F0();
            var_2 = temp_16 & 0x40;
        }
    }
    if (var_2 != 0) {
        if (M2C_FIELD(M2C_FIELD(&D_00623821, void **, 0x18B), s32 *, 0xBC) == 0) {
            func_00108AB0();
        }
    }
}
