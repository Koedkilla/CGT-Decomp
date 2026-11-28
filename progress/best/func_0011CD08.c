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

/* screen height: 512 when D_0055F930[0]->unk2F4 == 0, else 448 */
static inline s32 ScreenHeight(void)
{
    return D_0055F930[0]->unk2F4 == 0 ? 512 : 448;
}

/* __static_initialization_and_destruction_0 (C++): constructs Entry D_006264A8[2], ctor sets id = -1 */
void func_0011CC50(s32 initialize_p, s32 priority)
{
    Entry_006264A8 *e;
    s32 n;

    if (priority == 0xFFFF && initialize_p) {
        e = D_006264A8;
        n = 1;
        do {
            e->id = -1;
            e++;
        } while (--n != -1);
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
