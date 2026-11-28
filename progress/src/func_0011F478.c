typedef struct MeCmd {
    u8 pad0[0x14];
    void *args;                   /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

extern s32 (*D_0055365C[])(s32, s32);

/* me_gruntdisembark */
void func_0011F478(MeCtx *ctx)
{
    D_0055365C[0](*(s32 *)ctx->cmd->args, 0);
}
