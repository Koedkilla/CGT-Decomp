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
s32 func_00347AE8();                             /* extern */
M2C_UNK func_003797C8();        /* extern */
s32 func_00403D28();         /* extern */
M2C_UNK func_00428910();                       /* extern */
s32 func_004C60F8();                          /* extern */
M2C_UNK func_004C6520(); /* extern */
s32 func_004CC268();               /* extern */
extern M2C_UNK D_0060D7D0;
extern M2C_UNK D_0060D7E8;
extern M2C_UNK D_0060D7F8;
extern M2C_UNK D_0060D808;
extern M2C_UNK D_0060D818;
extern M2C_UNK D_0060D828;
extern M2C_UNK D_0060D830;

s32 func_00424F90(void *arg0, s32 arg1) {
    u32 sp100;
    u32 sp104;
    u32 sp108;
    u32 sp10C;
    u32 sp110;
    u32 sp114;
    u32 sp118;
    u32 sp11C;
    u32 sp120;
    u32 sp124;
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_4;
    s32 *var_16;
    s32 temp_3;

    temp_4 = M2C_FIELD(arg0, s32 **, 4);
    M2C_FIELD(arg0, s32 **, 8) = temp_4;
    if (temp_4 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = func_00403D28(func_00347AE8(*temp_4), &D_0060D7D0, 1);
    }
    func_003797C8(arg1, 0, m2c_sp);
    if (func_004CC268(m2c_sp, &D_0060D7E8) != 0) {
        return 0;
    }
loop_20:
    if (func_004CC268(m2c_sp, &D_0060D7F8) != 0) {
        func_003797C8(arg1, 0, m2c_sp);
        if (func_004CC268(m2c_sp, &D_0060D7F8) != 0) {
            func_004C6520(arg1, &D_0060D808, &sp100, &sp100, &sp100);
            func_004C6520(arg1, &D_0060D808, &sp100, &sp100, &sp100);
            func_004C6520(arg1, &D_0060D818, &sp100, &sp100, &sp100, &sp100);
            func_004C6520(arg1, &D_0060D808, &sp100, &sp100, &sp100);
            func_004C6520(arg1, &D_0060D828, &sp104);
            sp114 = 0x3F800000;
            sp118 = 0;
            sp11C = 0;
            sp120 = 0;
            sp124 = 0;
            sp10C = 0;
            sp110 = 0;
            if (sp104 == 0x100) {
                func_004C6520(arg1, &D_0060D828, &sp108);
                func_004C6520(arg1, &D_0060D828, &sp104);
                if (sp108 >= 2U) {
                    func_004C6520(arg1, &D_0060D828, &sp10C);
                    func_004C6520(arg1, &D_0060D830, &sp110);
                    func_004C6520(arg1, &D_0060D830, &sp114);
                }
                if (sp108 >= 3U) {
                    func_004C6520(arg1, &D_0060D828, &sp118);
                    func_004C6520(arg1, &D_0060D828, &sp11C);
                    func_004C6520(arg1, &D_0060D828, &sp120);
                    func_004C6520(arg1, &D_0060D828, &sp124);
                }
            }
            temp_2 = M2C_FIELD(arg0, s32 **, 4);
            var_16 = temp_2;
            M2C_FIELD(arg0, s32 **, 8) = temp_2;
            temp_3 = func_004C60F8(m2c_sp);
loop_13:
            if (var_16 != NULL) {
                if (M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 *, 0x19C) != temp_3) {
                    temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 **, 0xA8);
                    var_16 = temp_2_2;
                    M2C_FIELD(arg0, s32 **, 8) = temp_2_2;
                    goto loop_13;
                }
                if (var_16 != NULL) {
                    M2C_FIELD(var_16, u32 *, 0x11C) = sp118;
                    M2C_FIELD(var_16, u32 *, 0x120) = sp11C;
                    M2C_FIELD(var_16, u32 *, 0x124) = sp120;
                    M2C_FIELD(var_16, u32 *, 0x128) = sp124;
                    func_00428910(var_16);
                }
            }
        }
        goto loop_20;
    }
    return 1;
}
