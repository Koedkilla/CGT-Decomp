/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00544F18(M2C_UNK *);                   /* extern */
M2C_UNK func_00545040(M2C_UNK *);                   /* extern */
M2C_UNK func_005496F8(M2C_UNK *);                   /* extern */
M2C_UNK func_00549720(M2C_UNK *);                   /* extern */
M2C_UNK func_00549748(M2C_UNK *);                   /* extern */
M2C_UNK func_00549770(M2C_UNK *);                   /* extern */
M2C_UNK func_005497D8(M2C_UNK *);                   /* extern */
extern M2C_UNK D_00636EB8;
extern M2C_UNK D_00636F40;
extern M2C_UNK D_00637060;
extern M2C_UNK D_00637088;
extern M2C_UNK D_006370B0;
extern M2C_UNK D_006370D8;
extern M2C_UNK D_00637100;
extern M2C_UNK D_00637130;
extern M2C_UNK D_00637250;
extern M2C_UNK D_00639A60;

void func_00304068(s32 arg0, s32 arg1) {
    M2C_UNK *var_16;
    M2C_UNK *var_16_2;
    M2C_UNK *var_16_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_17_3;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        var_17 = 7;
        var_16 = &D_00636EB8;
        do {
            var_17 -= 1;
            func_005497D8(var_16);
            var_16 += 0x10;
        } while (var_17 != -1);
        var_17_2 = 0x7F;
        func_00544F18(&D_00636F40);
        func_005496F8(&D_00637060);
        func_00549720(&D_00637088);
        func_005496F8(&D_006370B0);
        func_00549720(&D_006370D8);
        func_00549748(&D_00637100);
        func_00544F18(&D_00637130);
        var_16_2 = &D_00637250;
        do {
            var_17_2 -= 1;
            func_00545040(var_16_2);
            var_16_2 += 0x50;
        } while (var_17_2 != -1);
        var_17_3 = 0x7F;
        var_16_3 = &D_00639A60;
        do {
            var_17_3 -= 1;
            func_00549770(var_16_3);
            var_16_3 += 0x60;
        } while (var_17_3 != -1);
    }
}
