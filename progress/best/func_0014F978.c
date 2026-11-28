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

M2C_UNK func_001350C8(); /* extern */
s32 func_0013C418();       /* extern */
M2C_UNK func_0014F888();                            /* extern */
extern M2C_UNK func_0014F968;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_00330398;

void func_0014F978(s32 arg0) {
    s32 temp_4;

    if (arg0 >= 0) {
        func_0014F888();
        return;
    }
    temp_4 = *(s32 *)0xF5FDB4;
    switch (temp_4) {                               /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        switch (M2C_FIELD(&func_0032DE18, s32 *, 0xF50)) { /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            if (M2C_FIELD(&func_00330398, s32 *, 0x370) != 2) {
                func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x47, 1, 2), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
                return;
            }
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x4C, 1, 2), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        case 2:                                     /* switch 2 */
            if (M2C_FIELD(&func_00330398, s32 *, 0x37C) != M2C_FIELD(&func_0032DE18, s32 *, 0xF50)) {
                func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x47, 1, 2), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
                return;
            }
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x4D, 1, 2), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        case 3:                                     /* switch 2 */
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x4E, 1, 2), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        }
        break;
    case 1:                                         /* switch 1 */
        switch (M2C_FIELD(&func_0032DE18, s32 *, 0xF50)) { /* switch 3; irregular */
        case 1:                                     /* switch 3 */
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x4F, 1), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        case 2:                                     /* switch 3 */
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x50, 1), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        case 3:                                     /* switch 3 */
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x51, 1), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        }
        break;
    case 2:                                         /* switch 1 */
        if (M2C_FIELD(&func_0032DE18, s32 *, 0xF50) != temp_4) {
            switch (M2C_FIELD(&func_0032DE18, s32 *, 0xF50)) { /* switch 4; irregular */
            case 1:                                 /* switch 4 */
                func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x52, 1), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
                return;
            case 3:                                 /* switch 4 */
                func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x54, 1), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
                return;
            }
        } else {
            func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x53, 1), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
            return;
        }
        break;
    }
}
