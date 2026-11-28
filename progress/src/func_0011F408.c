typedef struct MeCmd {
    u8 pad0[0x14];
    void *args;                   /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

extern s32 (*D_00553650[])(s32, s32, s32, s32);
extern s32 (*D_00553654[])(s32, s32, s32);

/* me_gruntembarkvehicle */
void func_0011F408(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;

    D_00553650[0](args[0], args[1], 0, 0);
}

/* me_gruntembarkpos */
void func_0011F440(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;

    D_00553654[0](args[0], args[1], args[2]);
}
