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

s32 func_00320F50(s32, M2C_UNK, s32);               /* extern */
s32 func_00347AE8(s32);                             /* extern */
M2C_UNK func_003E62B8(void *);                      /* extern */
M2C_UNK func_003E62D8(void *);                      /* extern */
M2C_UNK func_003E64D8(void *, s32);                 /* extern */
M2C_UNK func_003E71A8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003E74D8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003FF998(s32, M2C_UNK);                /* extern */
M2C_UNK func_003FFCD8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00401778(s32, M2C_UNK *, s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_00403E78(s32);                         /* extern */
M2C_UNK func_004BCF28();                            /* extern */
M2C_UNK func_004BCF38(s32);                         /* extern */
M2C_UNK func_004C5D58(M2C_UNK *, s32);              /* extern */
extern s32 D_00552088;
extern s32 D_0055208C;
extern s32 D_005520AC;
extern void *D_0055F930;
extern s32 D_0056167C;
extern s32 D_00629158;
extern M2C_UNK D_0062C030;

void func_001678A8(M2C_UNK *arg0, s32 arg1) {
    s32 sp30;
    f32 sp34;
    s32 sp38;
    f32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 temp_3;
    s32 temp_6;

    if (arg0 != NULL) {
        func_004BCF38(D_00629158);
        func_00403E78(func_00347AE8(D_0056167C));
        func_003E62B8(D_0055F930);
        func_003E64D8(D_0055F930, arg1);
        func_003E71A8(D_0055F930, 1);
        sp30 = 0x60;
        sp38 = 0x220;
        sp3C = M2C_ERROR(/* Read from unset register $f2 */);
        sp34 = (f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0);
        if (M2C_FIELD(D_0055F930, s32 *, 0x1CC) != 0) {
            M2C_FIELD(D_0055F930, s32 *, 0x1CC) = 0;
            func_003ED8D8(M2C_FIELD(D_0055F930, s32 *, 0x14), 0xF, 0);
        }
        func_003FF998(D_0055208C, 0x42C80000);
        func_003FFCD8(D_0055208C, 0x80E5E5E5);
        func_00401778(D_0055208C, arg0, &sp30, 0x14, 0, 0, 0, 0, 0, -1, 0, 0xFFFF, 0, 0);
        sp40 = 0;
        sp48 = 0x280;
        temp_6 = M2C_FIELD(D_0055F930, s32 *, 0x2F4);
        temp_3 = (temp_6 == 0) ? 0x200 : 0x1C0;
        sp4C = temp_3 - 0x2D;
        sp44 = temp_3 - 0x41;
        func_004C5D58(&D_0062C030, func_00320F50(D_005520AC, 0xCBDBDBAD, temp_6));
        func_003FF998(D_00552088, 0x42C80000);
        func_00401778(D_00552088, &D_0062C030, &sp40, 0xC, 0, 0, 0, 0, 0, -1, 0, 0xFFFF, 0, 0);
        func_003E62D8(D_0055F930);
        func_003E74D8(D_0055F930, 1);
        func_004BCF28();
    }
}
