/* GameSpy Stats SDK (gstats.c): NewGame */
struct statsgame_s {
    s32 connid;           /* 0x00 */
    s32 sesskey;          /* 0x04 */
    s32 usebuckets;       /* 0x08 */
    void *buckets;        /* 0x0C */
    char challenge[9];    /* 0x10 */
    void *playernums;     /* 0x1C */
    void *teamnums;       /* 0x20 */
    s32 totalplayers;     /* 0x24 */
    s32 totalteams;       /* 0x28 */
    unsigned long sttime; /* 0x30 */
};
typedef struct statsgame_s *statsgame_t;

typedef struct { char s[31]; } RespFormat;

/* read with lui/lw in the ROM: incomplete arrays keep that addressing whatever the small-data threshold is */
extern statsgame_t D_00569108[]; /* g_statsgame */
extern s32 D_0056910C[];         /* connid */
extern s32 D_00569110[];         /* sesskey */
extern s32 D_00569114[];         /* sock */
extern char D_00569138[];        /* enc3 */
extern char *D_00569164[];       /* enc */
extern s32 D_00569168[];         /* internal_init */
extern RespFormat D_0060FD00;    /* "\\newgame\\\\connid\\%d\\sesskey\\%d" xor enc3 */

void *func_004CA198(u32);                       /* gsimalloc */
void func_004CA1E8(void *);                     /* gsifree */
void func_004371A8(void);                       /* InternalInit */
void func_00437470(char *, s32);                /* xcode_buf */
s32 func_004C9058(char *, const char *, ...);   /* sprintf */
s32 func_00437400(char *, s32);                 /* DoSend */
void func_00436670(void);                       /* CloseStatsConnection */
void func_004374E8(s32, char *);                /* create_challenge */
void *gs_gstats_004522f8(void);                 /* NewBucketSet */
void *gs_darray_0044af68(s32, s32, void *);     /* ArrayNew */
u32 func_0042AD58(void);                        /* current_time */

statsgame_t func_00436760(s32 usebuckets) {
    statsgame_t game = (statsgame_t)func_004CA198(sizeof(struct statsgame_s));
    char data[256];
    s32 len;

    if (!D_00569168[0])
        func_004371A8();
    game->connid = D_0056910C[0];
    game->sesskey = D_00569110[0]++;
    game->usebuckets = usebuckets;
    game->buckets = NULL;
    game->playernums = NULL;
    game->teamnums = NULL;

    if (D_00569114[0] != -1) {
        RespFormat respformat = D_0060FD00;
        D_00569164[0] = D_00569138;
        func_00437470(respformat.s, sizeof(respformat) - 1);
        len = func_004C9058(data, respformat.s, game->connid, game->sesskey);
        len = func_00437400(data, len);
        if (len <= 0) {
            func_00436670();
        }
        func_004374E8(game->connid ^ 0x38F371E6, game->challenge);
    }
    if (D_00569114[0] == -1) {
        func_004CA1E8(game);
        game = NULL;
    }
    if (game && game->usebuckets) {
        game->buckets = gs_gstats_004522f8();
        game->playernums = gs_darray_0044af68(sizeof(s32), 32, NULL);
        game->teamnums = gs_darray_0044af68(sizeof(s32), 2, NULL);
        game->totalplayers = game->totalteams = 0;
    }
    if (game)
        game->sttime = func_0042AD58();
    D_00569108[0] = game;
    return game;
}
