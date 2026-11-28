typedef struct {
    s32 inUse;              /* 0x00 */
    u8 pad04[0x4C - 0x04];
    struct {
        void *connection;   /* 0x4C */
        char *data;         /* 0x50 */
        s32 size;           /* 0x54 */
        s32 len;            /* 0x58 */
    } sendBuffer;
} GHIConnection;

extern GHIConnection **D_007A8928[];    /* ghiConnections */
extern s32 D_007A892C[];                /* ghiConnectionsLen */
extern s32 D_007A8930[];                /* ghiNumConnections */
#define ghiConnections (D_007A8928[0])
#define ghiConnectionsLen (D_007A892C[0])
#define ghiNumConnections (D_007A8930[0])

extern char D_00613478[];
extern char D_00613550[];
extern char D_00613560[];

void func_003543E8(const char *file, int line, const char *expr);
void func_00453730(void);
void func_00453738(void);
void func_004CA1E8(void *);
s32 gs_http_00453ca0(GHIConnection *);
s32 func_00453878(GHIConnection *, const char *, s32);
s32 gs_http_00453158(void *, const char *, s32);

#define gs_assert(x, line, str) if (!(x)) func_003543E8(D_00613478, line, str)

void func_00453F08(s32 (*callback)(GHIConnection *)) {
    s32 i;

    if (ghiNumConnections <= 0)
        return;

    func_00453730();
    for (i = 0; i < ghiConnectionsLen; i++) {
        if (ghiConnections[i]->inUse)
            callback(ghiConnections[i]);
    }
    func_00453738();
}

GHIConnection *gs_http_00453e50(s32 request) {
    GHIConnection *connection;

    gs_assert(request >= 0, 0xF2, D_00613550);
    gs_assert(request < ghiConnectionsLen, 0xF3, D_00613560);

    func_00453730();

    if ((request < 0) || (request >= ghiConnectionsLen)) {
        func_00453738();
        return NULL;
    }

    connection = ghiConnections[request];
    if (!connection->inUse)
        connection = NULL;

    func_00453738();
    return connection;
}

void func_00454088(void) {
    s32 i;

    if (!ghiConnections)
        return;

    func_00453F08(gs_http_00453ca0);

    for (i = 0; i < ghiConnectionsLen; i++)
        func_004CA1E8(ghiConnections[i]);
    func_004CA1E8(ghiConnections);
    ghiConnections = NULL;
    ghiConnectionsLen = 0;
    ghiNumConnections = 0;
}

s32 func_00453920(GHIConnection *connection, const char *data, s32 len) {
    s32 rcode = 0;

    if (connection->sendBuffer.len == 0) {
        rcode = func_00453878(connection, data, len);
        if (rcode == -1)
            return 0;
        if (rcode == len)
            return 1;
    }

    if (!gs_http_00453158(&connection->sendBuffer, data + rcode, len - rcode))
        return 0;

    return 2;
}
