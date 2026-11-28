typedef struct { s32 unk0; s32 pad4[3]; } MgrEnt10;                         /* 0x10 */
typedef struct { u8 pad0[0x18]; s32 unk18; u8 pad1C[0x5C]; } MgrEnt78;       /* 0x78 */
typedef struct { s32 unk0; u8 pad4[0x30]; } MgrEnt34;                         /* 0x34 */

typedef struct {
    u8 pad0[0x5C];
    MgrEnt10 *unk5C;   /* 0x5C */
    u32 unk60;         /* 0x60 */
    MgrEnt78 *unk64;   /* 0x64 */
    u32 unk68;         /* 0x68 */
    u8 pad6C[8];
    MgrEnt34 *unk74;   /* 0x74 */
    u32 unk78;         /* 0x78 */
} Mgr628730;

typedef struct {
    u8 pad0[0x74];
    u32 unk74;   /* 0x74 */
    u32 unk78;   /* 0x78 */
    u32 unk7C;   /* 0x7C */
    u32 unk80;   /* 0x80 */
    u32 unk84;   /* 0x84 */
} MaskSet;

#define g628730 ((Mgr628730 *)&D_00628730)

void func_00121E10(MaskSet *p)
{
    u16 i;

    for (i = 0; i < g628730->unk60; i++) {
        if ((p->unk74 & (1 << i)) == (1 << i)) {
            g628730->unk5C[i].unk0 = 1;
        }
    }
    for (i = 0; i < g628730->unk68; i++) {
        if ((p->unk78 & (1 << i)) == (1 << i)) {
            g628730->unk64[i].unk18 = 2;
        } else if ((p->unk7C & (1 << i)) == (1 << i)) {
            g628730->unk64[i].unk18 = 1;
        } else if ((p->unk80 & (1 << i)) == (1 << i)) {
            g628730->unk64[i].unk18 = 3;
        } else {
            g628730->unk64[i].unk18 = 0;
        }
    }
    for (i = 0; i < g628730->unk78; i++) {
        if ((p->unk84 & (1 << i)) == (1 << i)) {
            g628730->unk74[i].unk0 |= 1;
        }
    }
}
