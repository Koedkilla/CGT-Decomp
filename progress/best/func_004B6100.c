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

M2C_UNK func_004AB3F0(void *);                      /* extern */
M2C_UNK func_004AF400(void *);                      /* extern */
M2C_UNK func_004B5CE8(s32);                         /* extern */
M2C_UNK func_004BC138(void *);                      /* extern */
M2C_UNK func_004BC188(void *);                      /* extern */
extern M2C_UNK D_005E1468;

void *func_004B6100(void *arg0) {
    s32 var_16;
    s32 var_17;
    void *temp_16;

    var_16 = arg0 + 0x50;
    var_17 = 0x31;
    M2C_FIELD(arg0, M2C_UNK **, 0x4978) = &D_005E1468;
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = 0.75f;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    do {
        var_17 -= 1;
        func_004B5CE8(var_16);
        var_16 += 0x130;
    } while (var_17 != -1);
    M2C_FIELD(arg0, s32 *, 0x3BB0) = 0;
    temp_16 = arg0 + 0x4904;
    func_004AB3F0(arg0 + 0x3BB4);
    func_004AF400(arg0 + 0x4670);
    M2C_FIELD(arg0, s32 *, 0x48EC) = 1;
    M2C_FIELD(arg0, s32 *, 0x48E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x48E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x48E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x48F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x48FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4900) = 0;
    func_004BC138(temp_16);
    M2C_FIELD(arg0, s32 *, 0x4934) = 1;
    M2C_FIELD(arg0, s32 *, 0x4940) = 0;
    M2C_FIELD(arg0, s8 *, 0x4944) = 0;
    M2C_FIELD(arg0, f32 *, 0x493C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x4938) = 1.0f;
    func_004BC188(temp_16);
    return arg0;
}
