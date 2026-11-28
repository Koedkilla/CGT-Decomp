/* GameSpy Stats SDK (gstats.c): SendGameSnapShot */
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

typedef struct { char s[41]; } RespFormat41;

/* read with lui/lw in the ROM: incomplete arrays keep that addressing whatever the small-data threshold is */
extern statsgame_t D_00569108[]; /* g_statsgame */
extern int D_00569114[];         /* sock */
extern char D_00569138[];        /* enc3 */
extern char *D_00569164[];       /* enc */
extern RespFormat41 D_0060FD20;  /* "\\updgame\\\\sesskey\\%d\\done\\%d\\gamedata\\%s" xor enc3 */

void *func_004CA198(unsigned int);              /* gsimalloc */
void func_004CA1E8(void *);                     /* gsifree */
char *func_00438958(void *);                    /* DumpBucketSet */
char *func_0042AF00(const char *);              /* goastrdup */
unsigned int func_004C7960(const char *);       /* strlen */
void func_00437470(char *, int);                /* xcode_buf */
int func_004C9058(char *, const char *, ...);   /* sprintf */
int func_00437400(char *, int);                 /* DoSend */
void func_00436670(void);                       /* CloseStatsConnection */

/* snaplen must be a plain `int`: with the s32 typedef `while (snaplen--)` is not turned into `--snaplen != -1` */
int func_004369D8(statsgame_t game, const char *snapshot, int final) {
    int snaplen;
    int len;
    int ret = 0;
    char *snapcopy;
    char *data;

    if (game == NULL)
        game = D_00569108[0];
    if (!game)
        return 5;
    if (game->usebuckets)
        snapcopy = func_00438958(game->buckets);
    else
        snapcopy = func_0042AF00(snapshot);
    snaplen = (int)func_004C7960(snapcopy);

    data = (char *)func_004CA198((unsigned int)snaplen + 256);

    while (snaplen--)
        if (snapcopy[snaplen] == '\\')
            snapcopy[snaplen] = '\x1';

    if (D_00569114[0] != -1) {
        RespFormat41 respformat = D_0060FD20;
        D_00569164[0] = D_00569138;
        func_00437470(respformat.s, sizeof(respformat) - 1);
        len = func_004C9058(data, respformat.s, game->sesskey, final, snapcopy);
        snaplen = func_00437400(data, len);
        if (snaplen <= 0) {
            func_00436670();
        }
    }
    if (D_00569114[0] == -1) {
        ret = 3;
    }
    func_004CA1E8(snapcopy);
    func_004CA1E8(data);
    return ret;
}
