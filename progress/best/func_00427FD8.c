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

s32 func_004C6338(M2C_UNK *);                       /* extern */
extern M2C_UNK D_0060D838;
extern M2C_UNK D_0060D850;
extern M2C_UNK D_0060D868;
extern M2C_UNK D_0060D880;
extern M2C_UNK D_0060D898;
extern M2C_UNK D_0060D8B0;
extern M2C_UNK D_0060D8C8;
extern M2C_UNK D_0060D8E0;
extern M2C_UNK D_0060D8F8;
extern M2C_UNK D_0060D910;
extern M2C_UNK D_0060D928;
extern M2C_UNK D_0060D940;
extern M2C_UNK D_0060D950;

void func_00427FD8(void *arg0, s32 arg1) {
    s32 var_18;

    M2C_FIELD(arg0, f32 *, 0x54) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
    if (arg1 == func_004C6338(&D_0060D838)) {
        M2C_FIELD(arg0, f32 *, 0x54) = 1.3f;
        M2C_FIELD(arg0, f32 *, 0x50) = 1.5f;
        M2C_FIELD(arg0, f32 *, 0x4C) = 1.3f;
    }
    var_18 = 0;
    if ((arg1 == func_004C6338(&D_0060D850)) || (arg1 == func_004C6338(&D_0060D868)) || (arg1 == func_004C6338(&D_0060D880)) || (arg1 == func_004C6338(&D_0060D898)) || (arg1 == func_004C6338(&D_0060D8B0)) || (arg1 == func_004C6338(&D_0060D8C8)) || (arg1 == func_004C6338(&D_0060D8E0)) || (arg1 == func_004C6338(&D_0060D8F8)) || (arg1 == func_004C6338(&D_0060D910)) || (arg1 == func_004C6338(&D_0060D928)) || (arg1 == func_004C6338(&D_0060D940)) || (arg1 == func_004C6338(&D_0060D950))) {
        var_18 = 1;
        M2C_FIELD(arg0, f32 *, 0xD8) = 0.975f;
        M2C_FIELD(arg0, f32 *, 0xDC) = 16.0f;
        M2C_FIELD(arg0, f32 *, 0x100) = 0.01f;
        M2C_FIELD(arg0, f32 *, 0xE0) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0xE4) = 150.0f;
        M2C_FIELD(arg0, f32 *, 0x10C) = 0.5f;
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
    }
    if (var_18 != 0) {
        M2C_FIELD(arg0, f32 *, 0xF8) = (f32) M2C_FIELD(arg0, f32 *, 0xF0);
        M2C_FIELD(arg0, f32 *, 0xFC) = (f32) M2C_FIELD(arg0, f32 *, 0xF4);
    }
}
