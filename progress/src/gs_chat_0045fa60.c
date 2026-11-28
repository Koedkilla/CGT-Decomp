typedef struct {
    char name[0xDC];
    s32 mode;
} ciChatUser;

typedef struct {
    s32 unk0;
    s32 numUsers;
    char **users;
    s32 *modes;
} ciListUsersData;

extern char D_006146D0[];
extern char D_00614730[];
extern char D_00614838[];
extern char D_00614850[];
extern char D_00614868[];
extern char D_00614880[];
extern char D_006148A0[];
extern char D_006148B8[];
extern char D_006148D0[];
extern char D_006148F0[];
extern char D_00614918[];
extern char D_00614948[];

void func_003543E8(const char *, s32, const char *);
u32 func_004C7960(const char *);
void *func_004CB060(void *, u32);

#define GS_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006146D0, line, s)

void gs_chat_0045fa60(void *elem, void *clientData) {
    ciChatUser *user = (ciChatUser *)elem;
    ciListUsersData *data = (ciListUsersData *)clientData;
    void *tempPtr;
    s32 i;

    GS_ASSERT(elem != NULL, 0x1AD, D_00614730);
    GS_ASSERT(clientData != NULL, 0x1AE, D_00614838);
    GS_ASSERT(user->name != NULL, 0x1B3, D_00614850);
    GS_ASSERT(user->name[0] != '\0', 0x1B3, D_00614868);
    GS_ASSERT(func_004C7960(user->name) < 0x80, 0x1B3, D_00614880);
    GS_ASSERT(data->numUsers >= 0, 0x1B8, D_006148A0);
    for (i = 0; i < data->numUsers; i++) {
        GS_ASSERT(data->users[i] != NULL, 0x1BE, D_006148B8);
        GS_ASSERT(data->users[i][0] != '\0', 0x1BE, D_006148D0);
        GS_ASSERT(func_004C7960(data->users[i]) < 0x80, 0x1BE, D_006148F0);
        GS_ASSERT((data->modes[i] >= 0) && (data->modes[i] <= 3), 0x1BF, D_00614918);
    }
    tempPtr = func_004CB060(data->users, sizeof(char *) * (data->numUsers + 1));
    if (tempPtr == NULL) {
        func_003543E8(D_006146D0, 0x1CA, D_00614948);
        return;
    }
    data->users = (char **)tempPtr;
    tempPtr = func_004CB060(data->modes, sizeof(s32) * (data->numUsers + 1));
    if (tempPtr == NULL) {
        func_003543E8(D_006146D0, 0x1D1, D_00614948);
        return;
    }
    data->modes = (s32 *)tempPtr;
    data->users[data->numUsers] = user->name;
    data->modes[data->numUsers] = user->mode;
    data->numUsers++;
}
