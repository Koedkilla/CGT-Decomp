typedef struct MeCmd {
    u8 pad0[0x14];
    void *args;                   /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

/* engine function table at 0x00552E80 */
typedef struct {
    u8 pad0[0x234];
    void (*fadeNearFog)(s32, f32);  /* 0x234 */
    void (*fadeFarFog)(s32, f32);   /* 0x238 */
    u8 pad23C[0x490 - 0x23C];
    void (*setRotation)(s32, s32);  /* 0x490 */
    u8 pad494[0x4E8 - 0x494];
    void (*f4E8)(s32, s32);         /* 0x4E8 */
    u8 pad4EC[0x52C - 0x4EC];
    void (*f52C)(s32, s32);         /* 0x52C */
} MeEngineTable;

extern MeEngineTable D_00552E80;

void func_0011E380(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;

    D_00552E80.f52C(args[0], -1);
    D_00552E80.f4E8(args[0], 1);
}
