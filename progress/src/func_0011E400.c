typedef struct MeCmd {
    u8 pad0[0x14];
    s32 *args;                    /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

extern void (*D_00553A5C[])(void);
extern void (*D_00553A60[])(void);
extern void (*D_005532D4[])(s32, MeCmd *);
extern void (*D_005533C0[])(s32, s32);

/* me_enableletterbox */
void func_0011E3D8(MeCtx *ctx)
{
    D_00553A5C[0]();
}

/* me_disableletterbox */
void func_0011E400(MeCtx *ctx)
{
    D_00553A60[0]();
}

void func_0011E430(MeCtx *ctx)
{
    MeCmd *cmd = ctx->cmd;

    D_005532D4[0](cmd->args[0], cmd);
}

void func_0011E4A0(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;

    D_005533C0[0](args[0], -1);
}
