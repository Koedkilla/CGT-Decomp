typedef struct Color {
    f32 r, g, b, a;
} Color;

typedef struct Blade {
    u8 data[0x30];
} Blade;

typedef struct GardenRow {
    /* 0x0 */ Blade *blades;
    /* 0x4 */ s32 count;
} GardenRow;

typedef struct GardenType {
    /* 0x0 */ void *tex;
    /* 0x4 */ void *tex2;
    /* 0x8 */ f32 size;
} GardenType;

typedef struct Garden {
    /* 0x00 */ s32 numRows;
    /* 0x04 */ GardenRow *rows;
    /* 0x08 */ f32 density;
    /* 0x0C */ GardenType *types;
    /* 0x10 */ s32 numTypes;
} Garden;

typedef struct Mgr55F980 {
    /* 0x000 */ u8 pad0[0x24C];
    /* 0x24C */ f32 unk24C;
} Mgr55F980;

extern Mgr55F980 *D_0055F980;
extern char D_006046E0[];   /* "%d" */
extern char D_006046E8[];   /* "%f" */
extern char D_006046F8[];   /* "%s" */
extern char D_00604700[];   /* "%d%d" */
extern u32 D_006416C8;
extern u32 D_006416D0[16];

f32 func_004BDA78(f32 lo, f32 hi);                               /* random float in [lo, hi] */
s32 func_004C6520(void *stream, const char *fmt, ...);           /* fscanf */
void *func_004BD800(u32 size, s32 tag);                          /* operator new[] */
void func_003797C8(void *stream, s32 arg1, char *buf);           /* read a string */
void *func_002F82E0(Mgr55F980 *mgr, char *name);                 /* find texture */
void *func_002F80F8(Mgr55F980 *mgr, s32 arg1, char *name, s32 arg3);   /* load texture */
void func_00348EB0(Garden *this, s32 n);
void func_00549DD0(Blade *b);                                    /* Blade constructor */
void func_003497B0(Blade *b, void *stream, Garden *this);
s32 func_00349DC8(Garden *this, void *stream);

#define GET_TEXTURE(name) ({ \
    void *t_ = func_002F82E0(D_0055F980, (name)); \
    if (t_ == NULL) { \
        t_ = func_002F80F8(D_0055F980, -1, (name), 0); \
    } \
    t_; \
})

/* new Blade[n]: allocation, then the constructor for every element */
#define NEW_BLADES(n) ({ \
    Blade *arr_ = func_004BD800((n) * 0x30, 0x57); \
    Blade *p_ = arr_; \
    s32 k_ = (n) - 1; \
    if (k_ != -1) { \
        do { \
            func_00549DD0(p_); \
            p_++; \
        } while (--k_ != -1); \
    } \
    arr_; \
})

s32 func_00349940(Garden *this, void *stream, u32 version) {
    char buf[512];
    Color col;
    Blade dummy;
    s32 total;
    s32 count;
    Blade *dummyPtr;
    GardenRow *row;
    void *tex;
    f32 acc;
    s32 i;
    s32 j;
    s32 k;
    s32 n;

    for (i = 0; i < 16; i++) {
        col.a = 1.0f;
        col.g = func_004BDA78(0.96f, 1.0f);
        col.b = func_004BDA78(0.96f, 1.0f);
        col.r = func_004BDA78(0.96f, 1.0f);
        D_006416D0[i] = ((s32)(col.a * 128.502f) << 24) + ((s32)(col.b * 255.0f) << 16) +
                        ((s32)(col.g * 255.0f) << 8) + (s32)(col.r * 255.0f);
    }

    D_006416C8 = version;
    func_004C6520(stream, D_006046F8, buf);
    func_004C6520(stream, D_00604700, &this->numTypes, &total);
    this->types = func_004BD800(this->numTypes * 12, 0x57);

    for (i = 0; i < this->numTypes; i++) {
        func_003797C8(stream, 0, buf);
        tex = GET_TEXTURE(buf);
        this->types[i].tex = tex;
        if (version >= 0x62) {
            func_004C6520(stream, D_006046E8, &this->types[i].size);
        } else {
            this->types[i].size = D_0055F980->unk24C * 0.5f;
        }
        if (version >= 0x85 && (func_003797C8(stream, 0, buf), buf[0] != 0)) {
            tex = GET_TEXTURE(buf);
            this->types[i].tex2 = tex;
        } else {
            this->types[i].tex2 = NULL;
        }
    }

    acc = 0.0f;
    func_00348EB0(this, total);
    dummyPtr = &dummy;
    func_00549DD0(dummyPtr);

    for (i = 0; i < this->numRows; i++) {
        row = &this->rows[(s16)i];
        func_004C6520(stream, D_006046E0, &count);
        j = 0;
        n = count - (s32)(acc + (f32)count * (1.0f - this->density));
        row->count = n;
        row->blades = NEW_BLADES(n);
        for (k = 0; k < count; k++) {
            acc += 1.0f - this->density;
            if (acc < 1.0f && j < n) {
                func_003497B0(&row->blades[j++], stream, this);
            } else {
                func_003497B0(dummyPtr, stream, this);
                acc -= 1.0f;
            }
        }
    }

    func_00349DC8(this, stream);
    func_004C6520(stream, D_006046F8, buf);
    return 1;
}
