typedef struct MeCmd {
    u8 pad0[0x14];
    void *args;                   /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

typedef struct {
    u32 dist;                     /* 0x0 */
    f32 time;                     /* 0x4 */
} MeFogArgs;

typedef struct {
    u8 pad0[0x234];
    void (*fadeNearFog)(s32, f32);  /* 0x234 */
    void (*fadeFarFog)(s32, f32);   /* 0x238 */
} MeEngineTable;

extern MeEngineTable D_00552E80;
extern void (*D_00553140[])(s32, s32, s32);
extern void (*D_0055365C[])(s32, s32);

s32 func_0028DD88(f32);

/* me_fadenearfogdist */
void func_0011F280(MeCtx *ctx)
{
    MeFogArgs *args = ctx->cmd->args;

    D_00552E80.fadeNearFog(func_0028DD88(args->dist * 100.0f), args->time);
}

/* me_doorclose */
void func_0011F150(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;

    D_00553140[0](args[0], 0, -1);
}

/* me_dooropen */
void func_0011F118(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;

    D_00553140[0](args[0], 1, -1);
}

/* me_gruntdisembark */
void func_0011F478(MeCtx *ctx)
{
    D_0055365C[0](*(s32 *)ctx->cmd->args, 0);
}
