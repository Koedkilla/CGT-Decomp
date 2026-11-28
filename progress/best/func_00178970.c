/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_00172108(M2C_UNK *);                   /* extern */
M2C_UNK func_00172428(M2C_UNK *);                   /* extern */
M2C_UNK func_00175108(M2C_UNK *);                   /* extern */
M2C_UNK func_001754E0(M2C_UNK *);                   /* extern */
M2C_UNK func_00175648(M2C_UNK *);                   /* extern */
M2C_UNK func_00175938(M2C_UNK *);                   /* extern */
M2C_UNK func_00176618(M2C_UNK *);                   /* extern */
M2C_UNK func_001777B0(M2C_UNK *);                   /* extern */
M2C_UNK func_0017ED08(void *, void *, s32);         /* extern */
s32 func_001816F8();                                /* extern */
s32 func_00181880();                                /* extern */
M2C_UNK func_00182EC0(M2C_UNK *);                   /* extern */
M2C_UNK func_00183380(M2C_UNK *);                   /* extern */
M2C_UNK func_004C71CC(M2C_UNK *, void *, s32);      /* extern */
extern void *D_0055239C;
extern M2C_UNK D_006295A0;

s32 func_00178970(void *arg0) {
    s32 temp_18;
    u8 temp_4;

    if (func_001816F8() != 0) {
        temp_4 = M2C_FIELD(arg0, u8 *, 8);
        temp_18 = (M2C_FIELD(arg0, u16 *, 4) - 9) & 0xFFFF;
        switch (temp_4) {
        case 1:
            if (M2C_FIELD(D_0055239C, s32 *, 0xB20) == 1) {
                func_0017ED08(D_0055239C, arg0 + 9, temp_18);
            }
            break;
        case 7:
            M2C_FIELD(&D_006295A0, s16 *, 0xA28) = 0;
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = 0U;
            func_004C71CC(&D_006295A0, arg0 + 9, temp_18);
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = (u16) (temp_18 + M2C_FIELD(&D_006295A0, u16 *, 0xA2A));
            func_001777B0(&D_006295A0);
            break;
        case 4:
            M2C_FIELD(&D_006295A0, s16 *, 0xA28) = 0;
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = 0U;
            func_004C71CC(&D_006295A0, arg0 + 9, temp_18);
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = (u16) (temp_18 + M2C_FIELD(&D_006295A0, u16 *, 0xA2A));
            func_00175108(&D_006295A0);
            break;
        case 3:
            M2C_FIELD(&D_006295A0, s16 *, 0xA28) = 0;
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = 0U;
            func_004C71CC(&D_006295A0, arg0 + 9, temp_18);
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = (u16) (temp_18 + M2C_FIELD(&D_006295A0, u16 *, 0xA2A));
            if (func_00181880() == 1) {
                func_00175938(&D_006295A0);
            } else {
                func_00176618(&D_006295A0);
            }
            break;
        case 2:
            M2C_FIELD(&D_006295A0, s16 *, 0xA28) = 0;
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = 0U;
            func_004C71CC(&D_006295A0, arg0 + 9, temp_18);
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = (u16) (temp_18 + M2C_FIELD(&D_006295A0, u16 *, 0xA2A));
            if (func_00181880() == 1) {
                func_00182EC0(&D_006295A0);
            } else {
                func_00183380(&D_006295A0);
            }
            break;
        case 5:
            M2C_FIELD(&D_006295A0, s16 *, 0xA28) = 0;
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = 0U;
            func_004C71CC(&D_006295A0, arg0 + 9, temp_18);
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = (u16) (temp_18 + M2C_FIELD(&D_006295A0, u16 *, 0xA2A));
            if (func_00181880() == 1) {
                func_00172108(&D_006295A0);
            } else {
                func_00172428(&D_006295A0);
            }
            break;
        case 6:
            M2C_FIELD(&D_006295A0, s16 *, 0xA28) = 0;
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = 0U;
            func_004C71CC(&D_006295A0, arg0 + 9, temp_18);
            M2C_FIELD(&D_006295A0, u16 *, 0xA2A) = (u16) (temp_18 + M2C_FIELD(&D_006295A0, u16 *, 0xA2A));
            if (func_00181880() == 1) {
                func_001754E0(&D_006295A0);
            } else {
                func_00175648(&D_006295A0);
            }
            break;
        }
    }
    return 0;
}
