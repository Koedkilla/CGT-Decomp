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

M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
s32 func_0015B408(void *, M2C_UNK);                 /* extern */
M2C_UNK func_001A7FD8(M2C_UNK *, M2C_UNK, s32);     /* extern */
extern M2C_UNK D_F54688;
extern M2C_UNK func_00131278;
extern M2C_UNK func_00325060;
extern M2C_UNK func_00378B68;

void func_001314A0(s32 arg0, s32 arg1) {
    M2C_UNK var_4;
    s32 temp_2;

    *(s32 *)0xF54E88 = arg1;
    *(s32 *)0xF54E8C = 1;
    temp_2 = func_0015B408(&func_00378B68 + 0x10, -1);
    switch (temp_2) {                               /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        switch (arg0) {                             /* switch 2; irregular */
        case -15:                                   /* switch 2 */
            var_4 = 0x12;
block_29:
            func_001A7FD8(&D_F54688, 0x800, func_0013C418(var_4));
            break;
        case -14:                                   /* switch 2 */
        case -1:                                    /* switch 2 */
            var_4 = 0x15;
            goto block_29;
        }
        break;
    case 2:                                         /* switch 1 */
        switch (arg0) {                             /* switch 3; irregular */
        case -15:                                   /* switch 3 */
            var_4 = 0x13;
            goto block_29;
        case -14:                                   /* switch 3 */
        case -1:                                    /* switch 3 */
            var_4 = 0x16;
            goto block_29;
        }
        break;
    case 3:                                         /* switch 1 */
        switch (arg0) {                             /* switch 4; irregular */
        case -15:                                   /* switch 4 */
            var_4 = 0x14;
            goto block_29;
        case -14:                                   /* switch 4 */
        case -1:                                    /* switch 4 */
            func_001A7FD8(&D_F54688, 0x800, func_0013C418(0x17));
            break;
        }
        break;
    }
    func_001350C8(3, 0x1F4, 0xFA, &D_F54688, &func_00131278, M2C_FIELD(&func_00325060, s32 *, 0x24));
}
