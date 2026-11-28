/* identical to func_0011EE60 (matched), with its names changed by decompdecomp */
typedef struct MeCmd {
    u8 pad0[0x14];
    s32 *args;                    /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

typedef struct {
    u8 pad0[0x1AC];
    void (*setTimeOfDay)(f32);    /* 0x1AC */
} MeEngineTable;

extern MeEngineTable D_00552E80;
extern void (*D_00552FD0[])(void);
extern void (*D_00553988[])(s32, f32 *, f32);
extern void (*D_00553038[])(f32);

/* me_enableai */
void func_0011EF48(MeCtx *ctx)
{
    D_00552FD0[0]();
}

/* me_displayoverlaysprite */
void func_0011EEE0(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;
    f32 *fargs = (f32 *)args;
    f32 rect[4];

    rect[0] = fargs[1];
    rect[3] = 1.0f - fargs[2];
    rect[1] = rect[0] + fargs[3];
    rect[2] = rect[3] + fargs[4];
    D_00553988[0](args[0], rect, fargs[5]);
}

/* me_setspeedofday */
void func_0011EEA0(MeCtx *ctx)
{
    f32 *args = (f32 *)ctx->cmd->args;

    D_00553038[0](3600.0f / args[0]);
}

void me_settimeofday(MeCtx *ctx)
{
    f32 *args = (f32 *)ctx->cmd->args;
    f32 t = args[0] + args[1] * (1.0f / 60.0f);

    while (t >= 24.0f) {
        t -= 24.0f;
    }
    while (t < 0.0f) {
        t += 24.0f;
    }
    D_00552E80.setTimeOfDay(t);
}
