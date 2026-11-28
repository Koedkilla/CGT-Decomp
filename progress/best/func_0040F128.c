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
s32 func_002F82E0();                      /* extern */
M2C_UNK func_00376EB8(); /* extern */
M2C_UNK func_00379B30();                 /* extern */
M2C_UNK func_003D9690();                 /* extern */
M2C_UNK func_003DAC28();                 /* extern */
s32 func_0040D718();                          /* extern */
s32 func_0040EFD8();                     /* extern */
M2C_UNK func_0040F820();               /* extern */
M2C_UNK func_004C5F80(); /* extern */
M2C_UNK func_004C5FF8();            /* extern */
s32 func_004C6318();                           /* extern */
s32 func_004C76FC();                /* extern */
s32 func_004C7C60();      /* extern */
extern s32 D_0055F980;
extern M2C_UNK D_0060CF48;
extern M2C_UNK D_0060CF50;
extern M2C_UNK D_0060CF98;
extern M2C_UNK D_0060D010;

s32 func_0040F128(void *arg0, s32 arg1, void *arg2) {
    s32 sp10;
    s32 sp90;
    s32 sp110;
    s32 sp190;
    s32 sp210;
    s32 sp214;
    s32 sp218;
    s32 temp_2;
    s32 var_16;
    s32 var_21;
    void *var_17;

    var_17 = arg2;
    func_00376EB8(&sp10, 1, 0x40, arg1);
    func_00376EB8(arg0 + 8, 4, 1, arg1);
    func_0040F820(arg0, &sp10);
    func_00376EB8(&sp90, 1, 0x40, arg1);
    var_21 = 0;
    if (func_004C76FC(&sp90, &D_0060CF48) != 0) {
loop_2:
        if (var_17 != NULL) {
            if (M2C_FIELD(var_17, s32 *, 8) != func_004C6318(&sp90)) {
                var_17 = M2C_FIELD(var_17, void **, 0xF0);
                goto loop_2;
            }
            var_21 = 1;
        }
        if (var_21 == 0) {
            func_004C5F80(0, &D_0060CF50, func_0040D718(arg0), &sp10, &sp90);
        }
        M2C_FIELD(arg0, void **, 0xEC) = var_17;
    }
    func_003D9690(arg0 + 0x130, arg1);
    var_16 = 0;
    func_003DAC28(arg0 + 0x1D0, arg1);
    func_00376EB8(arg0 + 0x1FC, 4, 1, arg1);
    func_00376EB8(arg0 + 0x1F4, 4, 1, arg1);
    func_00376EB8(&sp210, 4, 1, arg1);
    if (sp210 > 0) {
        do {
            func_00376EB8(&sp190, 1, 0x80, arg1);
            var_16 += 1;
            func_00376EB8(&sp214, 4, 1, arg1);
        } while (var_16 < sp210);
    }
    func_00376EB8(&sp218, 4, 1, arg1);
    func_00376EB8(&sp110, 1, 0x80, arg1);
    if ((s8) sp110 != 0) {
        temp_2 = func_002F82E0(D_0055F980, &sp110);
        M2C_FIELD(arg0, s32 *, 0x1F0) = temp_2;
        if (temp_2 == 0) {
            func_004C5FF8(&D_0060CF98, &sp110);
        }
    }
    if (sp218 != 0) {
        M2C_FIELD(arg0, s32 *, 0x12C) = func_0040EFD8(arg0, arg1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    }
    func_00379B30(m2c_sp, arg1);
    return func_004C7C60(m2c_sp, &D_0060D010, 4) == 0;
}
