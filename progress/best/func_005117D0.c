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

static s32 m2c_sp[64];
M2C_UNK func_0044B138(); /* extern */
s32 func_00511670();                /* extern */
void *func_005134C8();         /* extern */
M2C_UNK func_00513568();                      /* extern */
extern s32 D_00829440;
extern M2C_UNK func_00510F90;
extern M2C_UNK func_00511088;
extern M2C_UNK func_00511128;
extern M2C_UNK func_005111A8;
extern M2C_UNK func_00511200;
extern M2C_UNK func_005112A8;
extern M2C_UNK func_005112C8;
extern M2C_UNK func_005112D8;
extern M2C_UNK func_005112E8;
extern M2C_UNK func_00511440;
extern M2C_UNK func_005115D0;
extern M2C_UNK func_00511600;
extern M2C_UNK func_00511638;

void *func_005117D0(s32 arg0, s32 arg1) {
    void *sp0;
    void *temp_2;

    if (arg1 & 3) {
        temp_2 = func_005134C8(2, arg1, 0x48);
        sp0 = temp_2;
        if (temp_2 != NULL) {
            if (func_00511670(temp_2, arg0, arg1) != 0) {
                M2C_FIELD(sp0, M2C_UNK **, 8) = &func_00510F90;
                M2C_FIELD(sp0, M2C_UNK **, 0xC) = &func_00511088;
                M2C_FIELD(sp0, M2C_UNK **, 0x10) = &func_00511128;
                M2C_FIELD(sp0, M2C_UNK **, 0x14) = &func_005111A8;
                M2C_FIELD(sp0, M2C_UNK **, 0x18) = &func_00511200;
                M2C_FIELD(sp0, M2C_UNK **, 0x1C) = &func_005112A8;
                M2C_FIELD(sp0, M2C_UNK **, 0x20) = &func_005112C8;
                M2C_FIELD(sp0, M2C_UNK **, 0x24) = &func_005112D8;
                M2C_FIELD(sp0, M2C_UNK **, 0x2C) = &func_005112E8;
                M2C_FIELD(sp0, M2C_UNK **, 0x28) = &func_00511440;
                M2C_FIELD(sp0, M2C_UNK **, 0x30) = &func_005115D0;
                M2C_FIELD(sp0, M2C_UNK **, 0x34) = &func_00511600;
                M2C_FIELD(sp0, M2C_UNK **, 0x38) = &func_00511638;
                func_0044B138(D_00829440, m2c_sp, &func_00511638, &func_005112E8, &func_005112D8, &func_00511440, &func_00511200, &func_005112A8);
                return sp0;
            }
            func_00513568(sp0);
            goto block_5;
        }
    }
block_5:
    return NULL;
}
