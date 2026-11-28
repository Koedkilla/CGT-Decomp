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
    char nick[0x40];
} ciConnection;

typedef struct {
    int type;
    char *name;
    char *name2;
} ciFilterMatch;

typedef struct {
    int success;
    char *oldNick;
    char *newNick;
} ciChangedNickParams;

extern char D_00614DF0[];
extern char D_00614E30[];
extern char D_006151B8[];
extern char D_006151D0[];
void func_003543E8(const char *, int, const char *);
int func_004CC268(const char *, const char *);
unsigned int func_004C7960(const char *);
char *func_004C7E28(char *, const char *, unsigned int);
void func_004C7374(void *, int, unsigned int);
void *gs_chat_00461558(void *, int, ciFilterMatch *);
void gs_chat_00461908(void *, void *, void *);
void gs_chat_00460cc8(void *, const char *, const char *);

void gs_chat_00463768(void *chat, ciServerMessage *message) {
    ciConnection *connection = (ciConnection *)chat;
    char *oldNick;
    char *newNick;
    ciFilterMatch filter;
    ciChangedNickParams params;
    void *data;

    if (chat == NULL) {
        func_003543E8(D_00614DF0, 0x691, D_00614E30);
    }
    if (message->numParams != 1) {
        func_003543E8(D_00614DF0, 0x697, D_006151B8);
    }
    if (message->numParams != 1) {
        return;
    }
    oldNick = message->nick;
    newNick = message->params[0];
    if (func_004CC268(oldNick, connection->nick) == 0) {
        if (!(func_004C7960(newNick) < 0x40)) {
            func_003543E8(D_00614DF0, 0x6A7, D_006151D0);
        }
        func_004C7E28(connection->nick, newNick, 0x40);
        connection->nick[0x3F] = '\0';
        func_004C7374(&filter, 0, sizeof(filter));
        filter.type = 9;
        filter.name = oldNick;
        filter.name2 = newNick;
        data = gs_chat_00461558(chat, 1, &filter);
        if (data != NULL) {
            params.success = 1;
            params.oldNick = oldNick;
            params.newNick = newNick;
            gs_chat_00461908(chat, data, &params);
        }
    }
    gs_chat_00460cc8(chat, oldNick, newNick);
}
