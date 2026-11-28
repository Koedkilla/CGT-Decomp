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

void *func_002997C8(M2C_UNK);                       /* extern */
void *func_0029F3C8(s32, s16);                      /* extern */
M2C_UNK func_0029F868(void *);                      /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */

void *func_0029F980(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_16;
    s32 var_2;
    void *var_17;

    temp_16 = func_002A48C8();
    var_17 = func_002997C8(0x100);
    func_002A4920(temp_16);
    if (var_17 != NULL) {
        M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x14);
        M2C_FIELD(var_17, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0x10);
        M2C_FIELD(var_17, s32 *, 0) = 0;
        M2C_FIELD(var_17, s32 *, 4) = 0;
        M2C_FIELD(var_17, s16 *, 0x12) = 0;
    } else {
        var_17 = func_0029F3C8(arg2, (s16) M2C_FIELD(arg0, u16 *, 0x10));
    }
    if (var_17 != NULL) {
        var_2 = arg1 < 0xE0U;
        if (M2C_FIELD(arg0, u16 *, 0x12) & 2) {
            M2C_ERROR(/* unknown instruction: ldl $v0, 0x1b($s2) */);
            M2C_ERROR(/* unknown instruction: ldr $v0, 0x14($s2) */);
            M2C_ERROR(/* unknown instruction: sdl $v0, 0x1b($s1) */);
            M2C_ERROR(/* unknown instruction: sdr $v0, 0x14($s1) */);
            M2C_FIELD(var_17, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x20);
            M2C_FIELD(var_17, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x12) & 0x7FF6);
            M2C_FIELD(arg0, u16 *, 0x12) = (u16) (M2C_FIELD(arg0, u16 *, 0x12) & 0xFFFD);
            var_2 = arg1 < 0xE0U;
        }
        M2C_FIELD(var_17, void **, 0) = arg0;
        if (var_2 != 0) {
            M2C_FIELD(var_17, void **, 8) = (void *) (M2C_FIELD(var_17, void **, 8) + ((0xE0 - arg1) & 0xFFFFFFF8));
        }
        M2C_FIELD(var_17, u32 *, 0xC) = arg1;
        return var_17;
    }
    func_0029F868(arg0);
    return NULL;
}
