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

M2C_UNK func_001786D0();                            /* extern */
s32 func_00181810();                                /* extern */
s32 func_00181880();                                /* extern */
s32 func_00320F50(s32, M2C_UNK);                    /* extern */
s32 func_00371C10(s32, u8);                         /* extern */
s32 *func_00371E88(s32, u8);                        /* extern */
M2C_UNK func_00385548(s32, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C5D58(M2C_UNK *, s32, s32);         /* extern */
extern s32 D_005520AC;
extern s32 D_00552E58;
extern void *D_0055F9CC;
extern u8 D_005623E8;
extern void *D_005627C8;
extern s32 D_006270A0;
extern s32 D_006521E0;

s32 func_001739F8(void *arg0) {
    M2C_UNK sp10;
    s32 sp210;
    s32 *temp_3_2;
    s32 temp_16;
    s32 temp_19;
    u8 temp_18;
    u8 temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_7;

    temp_19 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    temp_18 = *M2C_FIELD(arg0, u8 **, 4);
    temp_2 = D_005623E8;
    if ((func_00181880() != 0) && (func_00181810() == 1) && (temp_18 != D_005623E8)) {
        sp210 = *func_00371E88(temp_19, temp_18);
        temp_7 = M2C_FIELD(D_005627C8, void **, 0xB0);
        if (temp_7 != NULL) {
            temp_3 = M2C_FIELD(temp_7, void **, 0x30);
            temp_2_2 = M2C_FIELD(temp_3, void *(**)(void *, s32, s32 *, void *), 0x13C)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x138), D_006270A0, &sp210, temp_7);
            if (temp_2_2 != NULL) {
                temp_3_2 = M2C_FIELD(temp_2_2, s32 **, 0x20);
                *temp_3_2 &= ~4;
            }
        }
    }
    if (temp_18 != temp_2) {
        temp_16 = func_00320F50(D_005520AC, 0x79DC6F80);
        func_004C5D58(&sp10, temp_16, func_00371C10(temp_19, temp_18));
        func_00385548(D_006521E0, 0, &sp10, 0, 0x80FFFFFF);
    } else {
        func_001786D0();
    }
    temp_3_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_3, s16 *, 0xE8), D_00552E58, 0xC60, 0, 0, -1, 0, D_0055F9CC, 0x447A0000, 0x3F800000);
    return 1;
}
