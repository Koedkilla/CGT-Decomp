typedef struct { s16 delta; s16 index; void *pfn; } VEntry;
typedef struct {
    u8 pad0[0x7C];
    f32 *unk7C;      /* 0x7C */
    u8 pad80[4];
    s32 unk84;       /* 0x84 */
    f32 unk88;       /* 0x88 */
    f32 unk8C;       /* 0x8C */
    u8 pad90[8];
    f32 unk98;       /* 0x98 */
} Obj27B510;

extern char *D_0055F9CC[];
extern f32 D_0062905C[];

void func_0027B620(Obj27B510 *this)
{
    f32 v;
    char *m;
    VEntry *vt;

    v = *this->unk7C;
    m = D_0055F9CC[0];
    vt = *(VEntry **)(m + 0x4978);
    ((void (*)(void *, f32 *))vt[55].pfn)(m + vt[55].delta, &v);
    D_0062905C[0] = v;
}
