/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_00106D30();                                /* extern */
M2C_UNK func_00107718();                            /* extern */
M2C_UNK func_0011CBB8(s32, M2C_UNK);                /* extern */
M2C_UNK func_0011CCC0(s32, M2C_UNK);                /* extern */
M2C_UNK func_0011CD18(s32);                         /* extern */
M2C_UNK func_0011CD48(s32, s128);                   /* extern */
M2C_UNK func_0011CD60(s32);                         /* extern */
M2C_UNK func_0011CEB0(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00123378(s32, void *);                 /* extern */
M2C_UNK func_00123390(s32, void *);                 /* extern */
M2C_UNK func_00123398(s32, void *);                 /* extern */
M2C_UNK func_001233A8(s32, void *);                 /* extern */
M2C_UNK func_001233B0(s32, void *);                 /* extern */
s32 func_00125258(s32, s32, s32, s32);              /* extern */
s32 func_00125290(s32, s32, s32);                   /* extern */
M2C_UNK func_001A8090(s128 *, void *, M2C_UNK);     /* extern */
extern M2C_UNK D_006236B0;
extern s128 func_00375450;

s32 func_00105FA8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 var_2;

    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564) = arg1;
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x560) = arg2;
    var_2 = 1;
    if (func_00106D30() >= 4) {
        func_00107718();
        func_00123378(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4), M2C_FIELD(&D_006236B0, void **, 0x150) + 0x110);
        func_00123390(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4), M2C_FIELD(&D_006236B0, void **, 0x150) + 0x60);
        func_001233A8(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4), M2C_FIELD(&D_006236B0, void **, 0x150) + 0x70);
        M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 8) = 0;
        M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), f32 *, 0x1C) = (f32) M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), f32 *, 0x60);
        M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), f32 *, 0x20) = (f32) M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), f32 *, 0x64);
        M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), f32 *, 0x24) = (f32) M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), f32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), f32 *, 0x28) = (f32) M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), f32 *, 0x20);
        func_0011CBB8(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), 0);
        func_0011CCC0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), 0);
        func_0011CD48(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), func_00375450);
        func_0011CEB0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), 0x47, 0);
        func_0011CEB0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), 0x42, 0x44);
        func_0011CD60(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564));
        func_0011CD18(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564));
        if (M2C_FIELD(&D_006236B0, s32 *, 0x154) == 1) {
            M2C_FIELD(&D_006236B0, s32 *, 0x154) = func_00125290(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4), M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x560));
        } else {
            temp_2 = func_00125258(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4), M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x564), M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x560), arg0);
            M2C_FIELD(&D_006236B0, s32 *, 0x154) = temp_2;
            if (temp_2 == 1) {
                func_001A8090(&func_00375450 + 0xC0, &func_00375450 + 0xD8, 0x272);
            }
        }
        var_2 = -1;
        if (M2C_FIELD(&D_006236B0, s32 *, 0x154) != -1) {
            func_00123398(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4), M2C_FIELD(&D_006236B0, void **, 0x150) + 0x60);
            func_001233B0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4), M2C_FIELD(&D_006236B0, void **, 0x150) + 0x70);
            var_2 = 1;
        }
    }
    return var_2;
}
