typedef struct MeCmd {
    u8 pad0[0x14];
    s32 *args;                    /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

extern void (*D_005532DC[])(s32, MeCmd *);

void func_0011E468(MeCtx *ctx)
{
    MeCmd *cmd = ctx->cmd;

    D_005532DC[0](cmd->args[0], cmd);
}
