typedef struct {
    char *nick;
    char *uniquenick;
    char *email;
    char *firstname;
    char *lastname;
    char *homepage;
    s32 icquin;
    char zipcode[11];
    char countrycode[3];
    f32 longitude;
    f32 latitude;
    char place[128];
    s32 birthday;
    s32 birthmonth;
    s32 birthyear;
    s32 sex;
    s32 publicmask;
    char *aimname;
    s32 pic;
    s32 occupationid;
    s32 industryid;
    s32 incomeid;
    s32 marriedid;
    s32 childcount;
    s32 interests1;
    s32 ownership1;
    s32 conntypeid;
} InfoCache;

typedef struct {
    void *callback;
    void *param;
} Callback;

typedef struct {
    s32 type;
    s32 unk4;
    s32 unk8;
    Callback callback;
} Operation;

typedef struct Pending {
    s32 type;
    s32 unk4;
    s32 unk8;
    s32 profileid;
    u8 pad10[0x30];
    struct Pending *next;
} Pending;

typedef struct {
    u8 pad0[0x100];
    s32 infoCaching;
    u8 pad104[0x34C];
    Pending *pending;
} IConnection;

typedef struct {
    u8 pad0[0x18];
    char *sig;
} Profile;

typedef struct {
    s32 result;
    s32 profile;
    u8 pad8[0x218];
} InfoArg;

extern char D_0060ECE8[];
extern char D_0060ED70[];
extern char D_0060ED78[];
extern char D_0060EDA8[];
extern char D_0060EDB8[];
extern char D_0060EDC8[];
extern char D_0060EDD0[];
extern char D_0060EDE0[];
extern char D_0060EDE8[];
extern char D_0060EDF8[];
extern char D_0060EE08[];
extern char D_0060EE18[];
extern char D_0060EE28[];
extern char D_0060EE38[];
extern char D_0060EE48[];
extern char D_0060EE50[];
extern char D_0060EE58[];
extern char D_0060EE60[];
extern char D_0060EE70[];
extern char D_0060EE78[];
extern char D_0060EE80[];
extern char D_0060EE88[];
extern char D_0060EE90[];
extern char D_0060EE98[];
extern char D_0060EEA0[];
extern char D_0060EEA8[];
extern char D_0060EEB0[];
extern char D_0060EEB8[];
extern char D_0060EEC0[];
extern char D_0060EEC8[];
extern char D_0060EED0[];
extern char D_0060EED8[];

s32 func_00435EB8(void **, char *, s32);
s32 func_004C7C60(char *, char *, s32);
s32 gs_gp_00435f90(char *, char *, char *, s32);
s32 func_004CA018(char *);
f64 func_004C9FF8(char *);
f32 func_0028DB60(f64);
void func_003543E8(char *, s32, char *);
s32 func_00433B40(void **, s32, Profile **);
void *func_004C7374(void *, s32, s32);
s32 gs_gp_00430508(void **, s32, s32 *, s32 *, s32 *);
void func_00436360(void **, s32, char *);
void gs_gp_0042ea30(void **, s32, s32);
Profile *gs_gp_00433a58(void **, s32);
void func_004CA1E8(void *);
char *func_0042AF00(char *);
void func_00431C98(void **, Profile *, InfoCache *);
void *func_004CA198(s32);
void func_004363A0(void **, char *);
void func_004305E0(InfoCache *, InfoArg *);
s32 func_0042EB48(void **, Callback, void *, Operation *, s32);
void func_00432340(void **, Operation *);

#define FATAL_ERROR()                                   \
    {                                                   \
        func_00436360(connection, 1, D_0060ED78);       \
        gs_gp_0042ea30(connection, 3, 1);               \
        return 3;                                       \
    }

s32 gs_gp_004307f8(void **connection, Operation *operation, char *input)
{
    InfoCache infoCache;
    char buffer[64];
    Callback callback;
    char nick[31];
    char uniquenick[51];
    char email[51];
    char firstname[31];
    char lastname[31];
    char homepage[76];
    char aimname[51];
    Profile *profile;
    IConnection *iconnection = (IConnection *)*connection;
    s32 profileid;
    Pending *p;
    s32 saveSig;
    InfoArg *arg;
    s32 result;

    if (func_00435EB8(connection, input, 1)) {
        return 4;
    }

    if (func_004C7C60(input, D_0060ED70, 4) != 0) {
        FATAL_ERROR();
    }

    if (!gs_gp_00435f90(input, D_0060EDA8, buffer, sizeof(buffer))) {
        FATAL_ERROR();
    }
    profileid = func_004CA018(buffer);
    if (!(profileid > 0)) {
        func_003543E8(D_0060ECE8, 0x15D, D_0060EDB8);
    }

    func_00433B40(connection, profileid, &profile);

    func_004C7374(&infoCache, 0, sizeof(infoCache));
    infoCache.nick = nick;
    infoCache.uniquenick = uniquenick;
    infoCache.email = email;
    infoCache.firstname = firstname;
    infoCache.lastname = lastname;
    infoCache.homepage = homepage;
    infoCache.aimname = aimname;

    if (!gs_gp_00435f90(input, D_0060EDC8, infoCache.nick, 31)) {
        infoCache.nick[0] = '\0';
    }
    if (!gs_gp_00435f90(input, D_0060EDD0, infoCache.uniquenick, 51)) {
        infoCache.uniquenick[0] = '\0';
    }
    if (!gs_gp_00435f90(input, D_0060EDE0, infoCache.email, 51)) {
        infoCache.email[0] = '\0';
    }
    if (!gs_gp_00435f90(input, D_0060EDE8, infoCache.firstname, 31)) {
        infoCache.firstname[0] = '\0';
    }
    if (!gs_gp_00435f90(input, D_0060EDF8, infoCache.lastname, 31)) {
        infoCache.lastname[0] = '\0';
    }
    if (!gs_gp_00435f90(input, D_0060EE08, buffer, sizeof(buffer))) {
        infoCache.icquin = -1;
    } else {
        infoCache.icquin = func_004CA018(buffer);
    }
    if (!gs_gp_00435f90(input, D_0060EE18, infoCache.homepage, 76)) {
        infoCache.homepage[0] = '\0';
    }
    if (!gs_gp_00435f90(input, D_0060EE28, infoCache.zipcode, sizeof(infoCache.zipcode))) {
        infoCache.zipcode[0] = '\0';
    }
    if (!gs_gp_00435f90(input, D_0060EE38, infoCache.countrycode, sizeof(infoCache.countrycode))) {
        infoCache.countrycode[0] = '\0';
    }
    if (!gs_gp_00435f90(input, D_0060EE48, buffer, sizeof(buffer))) {
        infoCache.longitude = 0;
    } else {
        infoCache.longitude = func_0028DB60(func_004C9FF8(buffer));
    }
    if (!gs_gp_00435f90(input, D_0060EE50, buffer, sizeof(buffer))) {
        infoCache.latitude = 0;
    } else {
        infoCache.latitude = func_0028DB60(func_004C9FF8(buffer));
    }
    if (!gs_gp_00435f90(input, D_0060EE58, infoCache.place, sizeof(infoCache.place))) {
        infoCache.place[0] = '\0';
    }
    if (!gs_gp_00435f90(input, D_0060EE60, buffer, sizeof(buffer))) {
        infoCache.birthday = 0;
        infoCache.birthmonth = 0;
        infoCache.birthyear = 0;
    } else {
        result = gs_gp_00430508(connection, func_004CA018(buffer), &infoCache.birthday,
                                &infoCache.birthmonth, &infoCache.birthyear);
        if (result != 0) {
            return result;
        }
    }
    if (!gs_gp_00435f90(input, D_0060EE70, buffer, sizeof(buffer))) {
        infoCache.sex = 0x502;
    } else if (buffer[0] == '0') {
        infoCache.sex = 0x500;
    } else if (buffer[0] == '1') {
        infoCache.sex = 0x501;
    } else {
        infoCache.sex = 0x502;
    }
    if (!gs_gp_00435f90(input, D_0060EE78, buffer, sizeof(buffer))) {
        infoCache.publicmask = -1;
    } else {
        infoCache.publicmask = func_004CA018(buffer);
    }
    if (!gs_gp_00435f90(input, D_0060EE80, infoCache.aimname, 51)) {
        infoCache.aimname[0] = '\0';
    }
    if (!gs_gp_00435f90(input, D_0060EE88, buffer, sizeof(buffer))) {
        infoCache.pic = 0;
    } else {
        infoCache.pic = func_004CA018(buffer);
    }
    if (!gs_gp_00435f90(input, D_0060EE90, buffer, sizeof(buffer))) {
        infoCache.occupationid = 0;
    } else {
        infoCache.occupationid = func_004CA018(buffer);
    }
    if (!gs_gp_00435f90(input, D_0060EE98, buffer, sizeof(buffer))) {
        infoCache.industryid = 0;
    } else {
        infoCache.industryid = func_004CA018(buffer);
    }
    if (!gs_gp_00435f90(input, D_0060EEA0, buffer, sizeof(buffer))) {
        infoCache.incomeid = 0;
    } else {
        infoCache.incomeid = func_004CA018(buffer);
    }
    if (!gs_gp_00435f90(input, D_0060EEA8, buffer, sizeof(buffer))) {
        infoCache.marriedid = 0;
    } else {
        infoCache.marriedid = func_004CA018(buffer);
    }
    if (!gs_gp_00435f90(input, D_0060EEB0, buffer, sizeof(buffer))) {
        infoCache.childcount = 0;
    } else {
        infoCache.childcount = func_004CA018(buffer);
    }
    if (!gs_gp_00435f90(input, D_0060EEB8, buffer, sizeof(buffer))) {
        infoCache.interests1 = 0;
    } else {
        infoCache.interests1 = func_004CA018(buffer);
    }
    if (!gs_gp_00435f90(input, D_0060EEC0, buffer, sizeof(buffer))) {
        infoCache.ownership1 = 0;
    } else {
        infoCache.ownership1 = func_004CA018(buffer);
    }
    if (!gs_gp_00435f90(input, D_0060EEC8, buffer, sizeof(buffer))) {
        infoCache.conntypeid = 0;
    } else {
        infoCache.conntypeid = func_004CA018(buffer);
    }

    if (!gs_gp_00435f90(input, D_0060EED0, buffer, sizeof(buffer))) {
        FATAL_ERROR();
    }

    saveSig = iconnection->infoCaching;
    for (p = iconnection->pending; p != NULL; p = p->next) {
        if (p->profileid == profileid && p->type == 0x65) {
            if (profile == NULL) {
                profile = gs_gp_00433a58(connection, profileid);
            }
            saveSig = 1;
            p->type = 0x66;
        }
    }
    if (profile == NULL && iconnection->infoCaching) {
        profile = gs_gp_00433a58(connection, profileid);
    }
    if (saveSig) {
        func_004CA1E8(profile->sig);
        profile->sig = NULL;
        profile->sig = func_0042AF00(buffer);
    }
    if (iconnection->infoCaching) {
        func_00431C98(connection, profile, &infoCache);
    }

    callback = operation->callback;
    if (callback.callback != NULL) {
        arg = (InfoArg *)func_004CA198(sizeof(InfoArg));
        if (arg == NULL) {
            func_004363A0(connection, D_0060EED8);
            return 1;
        }
        func_004305E0(&infoCache, arg);
        arg->result = 0;
        arg->profile = profileid;
        result = func_0042EB48(connection, callback, arg, operation, 0);
        if (result != 0) {
            return result;
        }
    }

    func_00432340(connection, operation);

    return 0;
}
