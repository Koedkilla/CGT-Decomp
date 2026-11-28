typedef struct {
    char *message;
    char *server;
    char *nick;
    char *user;
    char *host;
    char *command;
    char *middle;
    char *param;
    char **params;
    int numParams;
} ciServerMessage;

typedef struct {
    u8 pad0[0x36C];
    char nick[0x494];
    void *cb800;
    u8 pad804[4];
    void *param808;
} ciConnection;

typedef struct {
    void *cb;
    u8 pad4[0x28];
    void *param;
} ciChannelCallbacks;

typedef struct {
    char *user;
    char *arg;
    int type;
} ParamsA;

typedef struct {
    char *channel;
    char *user;
    char *arg;
    int type;
} ParamsB;

extern char D_00614DF0[];
extern char D_00614E30[];
extern char D_00615188[];
void func_003543E8(const char *, int, const char *);
int func_004CC268(const char *, const char *);
ciChannelCallbacks *gs_chat_0045f990(void *, const char *);
void gs_chat_0045d238(void *, int, void *, void *, void *, int, const char *, int);

void gs_chat_00463438(void *chat, ciServerMessage *message) {
    ciConnection *connection = (ciConnection *)chat;
    char *a;
    char *b;
    ParamsA pa;
    ParamsB pb;
    ciChannelCallbacks *callbacks;

    if (chat == NULL) {
        func_003543E8(D_00614DF0, 0x61C, D_00614E30);
    }
    if (message->numParams != 2) {
        func_003543E8(D_00614DF0, 0x622, D_00615188);
    }
    if (message->numParams != 2) {
        return;
    }
    a = message->params[0];
    b = message->params[1];
    if (func_004CC268(a, connection->nick) == 0) {
        if (connection->cb800 != NULL) {
            if (message->nick != NULL) {
                pa.user = message->nick;
            } else {
                pa.user = NULL;
            }
            pa.arg = b;
            pa.type = 3;
            gs_chat_0045d238(chat, 2, connection->cb800, &pa, connection->param808, 0, NULL, sizeof(pa));
        }
    } else {
        callbacks = gs_chat_0045f990(chat, a);
        if (callbacks != NULL && callbacks->cb != NULL) {
            pb.channel = a;
            if (message->nick != NULL) {
                pb.user = message->nick;
            } else {
                pb.user = NULL;
            }
            pb.arg = b;
            pb.type = 3;
            gs_chat_0045d238(chat, 4, callbacks->cb, &pb, callbacks->param, 0, a, sizeof(pb));
        }
    }
}
