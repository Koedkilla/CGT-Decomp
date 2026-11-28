typedef struct {
    s32 id;     /* 0x00, -1 = free */
    f32 unk4;   /* 0x04 */
    s32 x0;     /* 0x08 */
    s32 y0;     /* 0x0C */
    s32 x1;     /* 0x10 */
    s32 y1;     /* 0x14 */
} Entry_006264A8;

extern Entry_006264A8 D_006264A8[];

typedef struct {
    u8 pad[0x2F4];
    s32 unk2F4;
} Struct_0055F930;

extern Struct_0055F930 *D_0055F930[];

static inline void Entry_ctor(Entry_006264A8 *e)
{
    e->id = -1;
}

static inline void Entry_Free(Entry_006264A8 *e)
{
    if (~e->id != 0) {
        e->id = -1;
    }
}

static inline s32 ScreenHeight(void)
{
    return D_0055F930[0]->unk2F4 ? 448 : 512;
}

/* __static_initialization_and_destruction_0: constructs Entry D_006264A8[2] */
void func_0011CC50(s32 initialize_p, s32 priority)
{
    Entry_006264A8 *e;
    s32 n;

    if (priority == 0xFFFF && initialize_p) {
        e = D_006264A8;
        n = 1;
        do {
            Entry_ctor(e);
            e++;
        } while (--n != -1);
    }
}

Entry_006264A8 *func_0011CC90(void)
{
    s32 i;

    for (i = 0; i < 2; i++) {
        if (~D_006264A8[i].id == 0) {
            return &D_006264A8[i];
        }
    }
    return NULL;
}

void func_0011CCC8(void)
{
    s32 i;

    for (i = 0; i < 2; i++) {
        Entry_Free(&D_006264A8[i]);
    }
}

void func_0011CD08(Entry_006264A8 *e, s32 id, f32 f, f32 *v)
{
    e->id = id;
    e->unk4 = f;
    e->x0 = v[0] * 640.0f;
    e->x1 = v[1] * 640.0f;
    e->y0 = v[2] * ScreenHeight();
    e->y1 = v[3] * ScreenHeight();
}
