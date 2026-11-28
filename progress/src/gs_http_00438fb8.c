/* GameSpy HTTP SDK: ghttpMain.c / ghttpPost.c */
typedef struct GHIPost {
    char pad0[0xC];
    s32 hasFiles;       /* 0x0C */
} GHIPost;

typedef struct GHIConnection {
    char pad0[0x100];
    GHIPost *post;      /* 0x100 */
} GHIConnection;

extern char D_006100E8[];   /* "c:/gamesource/Progdb2/Gamelib3/Gamespy/http/ghttpPost.c" */
extern char D_00610170[];   /* "post" */
extern char D_00610178[];   /* "" */
extern char D_00610180[];   /* "multipart/form-data; boundary=..." */
extern char D_006101C8[];   /* "application/x-www-form-urlencoded" */

extern s32 D_007A76E0[];    /* ghiReferenceCount */
extern char *D_007A8920[];  /* ghiProxyAddress */
extern s32 D_005697A4[];    /* ghiThrottleBufferSize */
extern s32 D_005697A8[];    /* ghiThrottleTimeDelay */

void func_003543E8(char *file, s32 line, char *expr);  /* assert failure */
s32 gs_http_00438a30(GHIConnection *connection);       /* ghiProcessConnection */
void func_00453F08(s32 (*callback)(GHIConnection *));  /* ghiEnumConnections */
void func_00453720(void);   /* ghiCreateLock */
void func_00453728(void);   /* ghiFreeLock */
void func_00453730(void);   /* ghiLock */
void func_00453738(void);   /* ghiUnlock */
void func_00454088(void);   /* ghiCleanupConnections */
void func_004CA1E8(void *); /* gsifree */

/* ghttpThink */
void func_00438EC8(void) {
    func_00453F08(gs_http_00438a30);
}

/* ghiPostGetContentType */
const char *gs_http_00438fb8(GHIConnection *connection) {
    GHIPost *post = connection->post;

    if (!(post)) func_003543E8(D_006100E8, 0x192, D_00610170);
    if (!post)
        return D_00610178;

    if (post->hasFiles)
        return D_00610180;

    return D_006101C8;
}

/* ghttpCleanup */
void func_00438C08(void) {
    func_00453730();

    D_007A76E0[0]--;

    if (!D_007A76E0[0]) {
        func_00454088();

        if (D_007A8920[0]) {
            func_004CA1E8(D_007A8920[0]);
            D_007A8920[0] = NULL;
        }

        func_00453738();
        func_00453728();
    } else {
        func_00453738();
    }
}

/* ghttpStartup */
void func_00438BA8(void) {
    func_00453730();

    D_007A76E0[0]++;

    if (D_007A76E0[0] == 1) {
        func_00453720();

        D_005697A4[0] = 125;
        D_005697A8[0] = 250;
    } else {
        func_00453738();
    }
}
