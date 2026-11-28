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

M2C_UNK func_00113050();                 /* extern */
M2C_UNK func_00116E88();                      /* extern */
M2C_UNK func_001F7E90();   /* extern */
f32 func_001FBA20();                          /* extern */
M2C_UNK func_0020ED20();            /* extern */
M2C_UNK func_0022C1E8();                      /* extern */
M2C_UNK func_0022CC00();             /* extern */
M2C_UNK func_0022EE90();             /* extern */
M2C_UNK func_0022F3D8(); /* extern */
M2C_UNK func_002D43C8();                         /* extern */
M2C_UNK func_002D4DC0();                    /* extern */
M2C_UNK func_002D4E00();                /* extern */
M2C_UNK func_00334400();                /* extern */
M2C_UNK func_00393BF0();                      /* extern */
f32 func_004BDA78();            /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;
extern void *D_0055F998;

void func_001D5C08(void *arg0) {
    f32 temp_f20;
    s16 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_2;
    s64 temp_2_2;
    s64 temp_6_3;
    s64 temp_7;
    u32 var_17;
    u8 temp_4_2;
    void *temp_2;
    void *temp_6;
    void *temp_6_2;

    M2C_FIELD(arg0, s8 *, 0x1080) = 0xFF;
    temp_3 = M2C_FIELD(arg0, s16 *, 0x1082);
    if (temp_3 != -1) {
        temp_4 = M2C_FIELD(D_0055F998, s32 *, 4) + (temp_3 * 0xF0);
        if (temp_4 != 0) {
            func_00334400(temp_4, &D_0055F998);
        }
        M2C_FIELD(arg0, s16 *, 0x1082) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x106C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1074) = 0;
    M2C_FIELD(arg0, s32 *, 0x1078) = 0;
    M2C_FIELD(arg0, s32 *, 0x107C) = 0;
    M2C_FIELD(arg0, f32 *, 0x1070) = 0.1f;
    func_002D4DC0(M2C_FIELD(arg0, s32 *, 0x2C), ((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x2C) & 0xFF & 1);
    func_002D4E00(M2C_FIELD(arg0, s32 *, 0x2C), 0);
    func_002D43C8(M2C_FIELD(arg0, s32 *, 0x2C));
    temp_6 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & 0xFFFFEFFF);
    M2C_FIELD(temp_6, M2C_UNK (**)(void *, M2C_UNK, void *), 0x15C)(arg0 + M2C_FIELD(temp_6, s16 *, 0x158), 1, temp_6);
    temp_5 = M2C_FIELD(arg0, s32 *, 0xF00) & 0xFFDFFFFF;
    M2C_FIELD(arg0, s32 *, 0xF00) = temp_5;
    M2C_FIELD(arg0, u8 *, 0x1330) = (u8) (M2C_FIELD(arg0, u8 *, 0x1330) + 1);
    func_00113050(arg0, temp_5);
    func_0022EE90(arg0, 0);
    func_0022CC00(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x758) = 0;
    temp_7 = M2C_FIELD(arg0, s64 *, 0x770) & ((0xBFFFFFFF << 0xA) | 0x3FF) & ((0xBFFFFFFF << 0xB) | 0x7FF);
    M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((((((0xFFBF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
    M2C_FIELD(arg0, s32 *, 0xA24) = 0;
    M2C_FIELD(arg0, s64 *, 0x770) = temp_7;
    func_0022F3D8(arg0, 1, 1, temp_7);
    M2C_FIELD(arg0, s32 *, 0x78C) = (s32) M2C_FIELD(arg0, s32 *, 0x95C);
    func_00393BF0(arg0 + 0x330);
    M2C_FIELD(arg0, f32 *, 0x9E0) = func_001FBA20(arg0);
    temp_4_2 = M2C_FIELD(arg0, u8 *, 0x11);
    var_17 = 0;
    if (temp_4_2 != D_0055F920) {
        temp_f20 = func_004BDA78(temp_4_2, 0x3F800000, 0x3F8CCCCD);
        func_001F7E90(arg0, 1, temp_f20, func_004BDA78(0x3F666666U, 0x3F8CCCCD));
        func_0022C1E8(arg0);
        var_17 = 0;
    }
loop_7:
    temp_6_2 = *(s32 *)((var_17 * 4) + M2C_FIELD(arg0, s32 *, 0xA18));
    var_2 = var_17 + 1;
    if (temp_6_2 != NULL) {
        var_2 = var_17 + 1;
        if (*M2C_FIELD(temp_6_2, s32 **, 0x20) == 5) {
            temp_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0xBC)(temp_6_2 + M2C_FIELD(temp_2, s16 *, 0xB8), 1, temp_6_2);
            var_2 = var_17 + 1;
        }
    }
    var_17 = var_2 & 0xFF;
    if (var_17 < 0x28U) {
        goto loop_7;
    }
    M2C_FIELD(arg0, s32 *, 0x764) = 0;
    M2C_FIELD(arg0, s32 *, 0xA28) = 0;
    M2C_FIELD(arg0, s32 *, 0xA00) = 0;
    M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((((((0xFFDF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
    func_00116E88(arg0);
    temp_2_2 = M2C_FIELD(arg0, s64 *, 0x1370) & ((0xBFFFFFFF << 0xE) | 0x3FFF);
    M2C_FIELD(arg0, s32 *, 0x1054) = 0;
    M2C_FIELD(arg0, s64 *, 0x1370) = temp_2_2;
    temp_6_3 = temp_2_2 & ((0xBFFFFFFF << 0xD) | 0x1FFF);
    M2C_FIELD(arg0, f32 *, 0xD60) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x958) = 0;
    M2C_FIELD(arg0, s32 *, 0x11D4) = 0;
    temp_5_2 = M2C_FIELD(D_0055F988, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x4A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x96C) = temp_5_2;
    M2C_FIELD(arg0, s64 *, 0x1370) = temp_6_3;
    func_0020ED20(arg0, temp_5_2, temp_6_3);
}
