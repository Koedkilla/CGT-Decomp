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

M2C_UNK func_002A8A08(M2C_UNK *, void *, void *);   /* extern */
extern M2C_UNK D_005FC240;

void func_002A92C8(void *arg0) {
    s32 temp_3;
    s32 var_2;
    s32 var_2_2;
    u16 temp_5;

    temp_5 = M2C_FIELD(arg0, u16 *, 0x4238);
    if (temp_5 == 0) {
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) & 0xFFFFFFF7);
    } else {
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) | 8);
    }
    M2C_FIELD(arg0, u16 *, 0x423C) = temp_5;
    M2C_FIELD(arg0, s32 *, 0x12C) = (s32) (M2C_FIELD(arg0, s32 *, 0x12C) & 0xFFFFFFEF);
    M2C_FIELD(arg0, s16 *, 0x401C) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x45DC) != 0) {
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) | 2);
    } else {
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) & 0xFFFFFFFD);
    }
    var_2 = M2C_FIELD(arg0, s32 *, 0x45E0);
    if (var_2 == 0) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x298);
        if (var_2 == 0) {
            var_2 = 0x5DC;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x278) = var_2;
    var_2_2 = M2C_FIELD(arg0, s32 *, 0x49F8);
    if (var_2_2 == 0) {
        var_2_2 = M2C_FIELD(arg0, s32 *, 0x298);
        if (var_2_2 == 0) {
            var_2_2 = 0x5DC;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x27C) = var_2_2;
    if (M2C_FIELD(arg0, u8 *, 0x45E4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) & 0xFFFFFFFB);
    } else {
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) | 4);
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x4A00);
    M2C_FIELD(arg0, s32 *, 0x280) = (s32) M2C_FIELD(arg0, s32 *, 0x45E8);
    M2C_FIELD(arg0, s32 *, 0x284) = (s32) ((temp_3 == 0) ? 0xFFFFFFFF : temp_3);
    if (M2C_FIELD(arg0, u8 *, 0x45EC) != 0) {
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) | 0x20);
    } else {
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) & 0xFFFFFFDF);
    }
    if (M2C_FIELD(arg0, u8 *, 0x45ED) != 0) {
        M2C_FIELD(arg0, s32 *, 0x288) = 1;
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) | 0x80);
    } else {
        M2C_FIELD(arg0, s32 *, 0x288) = 0;
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) & 0xFFFFFF7F);
    }
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x45EE) != 0) {
        M2C_FIELD(arg0, s32 *, 0x290) = 1;
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) | 0x100);
    } else {
        M2C_FIELD(arg0, s32 *, 0x290) = 0;
        M2C_FIELD(arg0, s32 *, 0x270) = (s32) (M2C_FIELD(arg0, s32 *, 0x270) & 0xFFFFFEFF);
    }
    func_002A8A08(&D_005FC240, arg0, arg0);
}
