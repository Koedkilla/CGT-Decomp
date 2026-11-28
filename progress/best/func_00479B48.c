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

s32 func_00489158(s32, M2C_UNK);                    /* extern */
s32 func_0048A808(s32, M2C_UNK);                    /* extern */
s32 func_0048A8E8(s32, M2C_UNK);                    /* extern */
s32 func_0048DD68(s32, M2C_UNK);                    /* extern */
s32 func_0048EA18(s32, M2C_UNK);                    /* extern */
s32 func_0048F328(s32, M2C_UNK);                    /* extern */
s32 func_00495448(s32, s32, s32, s32, M2C_UNK);     /* extern */
s32 func_00496FC8(s32, M2C_UNK);                    /* extern */
s32 func_004970A0(s32, M2C_UNK);                    /* extern */
s32 func_004982B8(s32, M2C_UNK);                    /* extern */
s32 func_00498820(s32, M2C_UNK);                    /* extern */
s32 func_00498980(s32, M2C_UNK);                    /* extern */
s32 func_00499FD0(s32, M2C_UNK);                    /* extern */
s32 func_0049AA18(s32, M2C_UNK);                    /* extern */
s32 func_0049CB98(s32, M2C_UNK);                    /* extern */

void func_00479B48(void *arg0) {
    s32 *var_2;
    s32 var_3;

    var_3 = 0xF;
    var_2 = arg0 + 0x788;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 += 4;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x788) = func_0048EA18(M2C_FIELD(arg0, s32 *, 0x7C8), 1);
    M2C_FIELD(arg0, s32 *, 0x78C) = func_00489158(M2C_FIELD(arg0, s32 *, 0x7C8), 0);
    M2C_FIELD(arg0, s32 *, 0x790) = func_0048A808(M2C_FIELD(arg0, s32 *, 0x7C8), 1);
    M2C_FIELD(arg0, s32 *, 0x794) = func_0048A8E8(M2C_FIELD(arg0, s32 *, 0x7C8), 0);
    M2C_FIELD(arg0, s32 *, 0x798) = func_0048F328(M2C_FIELD(arg0, s32 *, 0x7C8), 0);
    M2C_FIELD(arg0, s32 *, 0x79C) = func_00498980(M2C_FIELD(arg0, s32 *, 0x7C8), 0);
    M2C_FIELD(arg0, s32 *, 0x7A0) = func_0049AA18(M2C_FIELD(arg0, s32 *, 0x7C8), 0);
    M2C_FIELD(arg0, s32 *, 0x7C4) = func_00495448(M2C_FIELD(arg0, s32 *, 0x7C8), M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 4), 0);
    M2C_FIELD(arg0, s32 *, 0x7A4) = func_0049CB98(M2C_FIELD(arg0, s32 *, 0x7C8), 1);
    M2C_FIELD(arg0, s32 *, 0x7A8) = func_00496FC8(M2C_FIELD(arg0, s32 *, 0x7C8), 0);
    M2C_FIELD(arg0, s32 *, 0x7AC) = func_004970A0(M2C_FIELD(arg0, s32 *, 0x7C8), 0);
    M2C_FIELD(arg0, s32 *, 0x7B0) = func_0048DD68(M2C_FIELD(arg0, s32 *, 0x7C8), 2);
    M2C_FIELD(arg0, s32 *, 0x7B4) = func_00498820(M2C_FIELD(arg0, s32 *, 0x7C8), 2);
    M2C_FIELD(arg0, s32 *, 0x7C0) = func_00498820(M2C_FIELD(arg0, s32 *, 0x7C8), 2);
    M2C_FIELD(arg0, s32 *, 0x7BC) = func_00499FD0(M2C_FIELD(arg0, s32 *, 0x7C8), 2);
    M2C_FIELD(arg0, s32 *, 0x7B8) = func_004982B8(M2C_FIELD(arg0, s32 *, 0x7CC), 2);
}
