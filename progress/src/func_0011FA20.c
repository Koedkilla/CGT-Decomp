/* identical to func_0011F858 (matched), with its names changed by decompdecomp */
typedef struct MeCmd {
    u8 pad0[0x14];
    void *args;                   /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

typedef struct {
    s32 unit;
    f32 range;
} MeUnitRangeArgs;

extern void (*D_00553908[])(s32, s32, s32);
extern void (*D_00553438[])(s32, f32);
extern void (*D_005531E4[])(s32);

/* me_unitsetcanacquiretargets */
void func_0011FA20(MeCtx *ctx)
{
    s32 *args = ctx->cmd->args;

    D_00553908[0](args[0], args[1], 0);
}

/* me_unitsetvisualrange */
void func_0011F890(MeCtx *ctx)
{
    MeUnitRangeArgs *args = ctx->cmd->args;

    D_00553438[0](args->unit, args->range);
}

/* me_playercontrolenable */
void func_0011F800(void)
{
    D_005531E4[0](1);
}

/* me_playercontroldisable */
void func_0011F7D8(void)
{
    D_005531E4[0](0);
}
