/* identical to func_0011E2F0 (matched), with its names changed by decompdecomp */
typedef struct MeCmd {
    u8 pad0[0x14];
    void *args;                   /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

extern s32 (*D_005535B8[])(s32, s32);

/* me_setpositionrotation */
void func_0011E808(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;

    D_005535B8[0](args[0], args[1]);
}
