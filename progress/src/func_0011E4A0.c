typedef struct MeCmd {
    u8 pad0[0x14];
    s32 *args;                    /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

extern void (*D_005533C0[])(s32, s32);

void func_0011E4A0(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;

    D_005533C0[0](args[0], -1);
}
