/* GameSpy Stats SDK (gstats.c): NewPlayer */
struct statsgame_s {
    int connid;           /* 0x00 */
    int sesskey;          /* 0x04 */
    int usebuckets;       /* 0x08 */
    void *buckets;        /* 0x0C */
    char challenge[9];    /* 0x10 */
    void *playernums;     /* 0x1C */
    void *teamnums;       /* 0x20 */
    int totalplayers;     /* 0x24 */
    int totalteams;       /* 0x28 */
    unsigned long sttime; /* 0x30 */
};
typedef struct statsgame_s *statsgame_t;

typedef void *(*BucketFunc)(void *set, char *name, void *value);

/* read with lui/lw in the ROM: incomplete arrays keep that addressing whatever the small-data threshold is */
extern statsgame_t D_00569108[];        /* g_statsgame */
extern BucketFunc D_005691C0[];         /* bucketfuncs[]: [bo_set] = 0 */
extern void *(*D_005691E0[3][3])();     /* bopfuncs[bucketlevel][buckettype]: bl_player = 2; bt_int = 0, bt_string = 2 */
extern char D_0060FD50[];               /* "ctime" */
extern char D_0060FD58[];               /* "player" */

int func_0044B0C8(void *);                      /* ArrayLength */
void gs_darray_0044b138(void *, void *);        /* ArrayAppend */
void gs_darray_0044b3a0(void *, void *, int);   /* ArrayReplaceAt */
unsigned int func_0042AD58(void);               /* current_time */

void func_00436B90(statsgame_t game, int pnum, char *name) {
    int i = -1;

    if (game == NULL)
        game = D_00569108[0];
    if (!game)
        return;
    while (pnum >= func_0044B0C8(game->playernums))
        gs_darray_0044b138(game->playernums, &i);
    i = game->totalplayers++;
    gs_darray_0044b3a0(game->playernums, &i, pnum);
    D_005691E0[2][0](game, D_0060FD50, D_005691C0[0], (int)(func_0042AD58() - game->sttime) / 1000, pnum);
    D_005691E0[2][2](game, D_0060FD58, D_005691C0[0], name, pnum);
}
