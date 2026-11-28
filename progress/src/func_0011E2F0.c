typedef struct MeCmd {
    u8 pad0[0x14];
    void *args;                   /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

extern s32 (*D_0055332C[])(s32, s32);

/* me_setpositionrotation */
void func_0011E2F0(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;

    D_0055332C[0](args[0], args[1]);
}
