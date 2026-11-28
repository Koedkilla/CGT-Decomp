/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
u32 func_004C7960(s32);                             /* extern */
M2C_UNK func_004C7E28(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_004CA198(M2C_UNK);                       /* extern */
M2C_UNK func_004CA1E8(void *);                      /* extern */
s32 gs_chat_00462508(s32, M2C_UNK, s32, M2C_UNK, s32, M2C_UNK, s32, void *); /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614F18;
extern M2C_UNK D_00614F30;

s32 gs_chat_00462650(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_2;
    void *temp_2_2;

    if (arg5 == 0) {
        func_003543E8(&D_00614DF0, 0x397, &D_00614F18);
    }
    if (func_004C7960(arg5) >= 0x20U) {
        func_003543E8(&D_00614DF0, 0x398, &D_00614F30);
    }
    temp_2_2 = func_004CA198(0x54);
    if (temp_2_2 != NULL) {
        func_004C7374(temp_2_2, 0, 0x54);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($s2) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($s2) */);
        M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($s2) */);
        M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($s2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, ($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($s0) */);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x27($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, 0x20($s2) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x2f($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x28($s2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x27($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x20($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x2f($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x28($s0) */);
        func_004C7E28(temp_2_2 + 0x34, arg5, 0x20, M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($s0) */), M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($s0) */));
        M2C_FIELD(temp_2_2, s8 *, 0x53) = 0;
        temp_2 = gs_chat_00462508(arg0, 1, arg1, 0, arg2, 0, arg3, temp_2_2);
        if (temp_2 == 0) {
            func_004CA1E8(temp_2_2);
        }
        return temp_2;
    }
    return 0;
}
