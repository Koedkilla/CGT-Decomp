extern s32 D_007A76E0;
extern void *D_007A8920;
extern char D_006100E8[];
extern char D_00610170[];
extern char D_00610178[];
extern char D_00610180[];
extern char D_006101C8[];

void func_00453730(void);
void func_00453738(void);
void func_00453728(void);
void func_00454088(void);
void func_004CA1E8(void *);
s32 func_00453F08(s32 (*)(void *));
s32 gs_http_00438a30(void *);
void gs_darray_0044b048(s32);
void func_003543E8(char *, s32, char *);

void func_00438C08(void) {
    func_00453730();
    D_007A76E0--;
    if (D_007A76E0 != 0) {
        func_00453738();
    } else {
        func_00454088();
        if (D_007A8920 != 0) {
            func_004CA1E8(D_007A8920);
            D_007A8920 = 0;
        }
        func_00453738();
        func_00453728();
    }
}

s32 func_00438EC8(void) {
    return func_00453F08(gs_http_00438a30);
}

void func_00438F78(s32 *arg0) {
    gs_darray_0044b048(*arg0);
    func_004CA1E8(arg0);
}

typedef struct {
    u8 pad[0x100];
    void *post;
} GHIConnection;
typedef struct {
    u8 pad[0xC];
    s32 hasFiles;
} GHIPost;

const char *gs_http_00438fb8(GHIConnection *connection) {
    GHIPost *post = connection->post;
    if (post == 0) {
        func_003543E8(D_006100E8, 0x192, D_00610170);
        return D_00610178;
    }
    if (post->hasFiles != 0)
        return D_00610180;
    return D_006101C8;
}
