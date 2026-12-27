// 0x00440bd0 OPEN flags=/O2 size=334
// OPEN: DIFFERENT size differs: the object's function "?fn_00440bd0@@YAXPAUS1@@@Z" is 304 bytes, declared 334; DISTANCE order=82 size=30 slots=0 regs_local=10 regs_eval=7 bytes=230
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[88]; int f160; int f164; char fn_0043f9e0(int, S1 *); char fn_0043fe30(void); };
struct S2 { int fn_00525000(void); };
struct S3 { int unk0[110]; int f1b8; int unk1bc[164]; S1 *f44c; };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541b4c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S3 *g_005d2fa0;
extern S4 *g_005d2fe0;
int fn_004062d0(S2 *, int);
int __stdcall fn_00527638(S1 *);
int __stdcall fn_0052764a(S1 *, int);

void fn_00440bd0(S1 *p1)
{
    int v0;
    int v1;
    S2 *v2;
    int v3;
    int v4;
    S1 *v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;

    v0 = g_00541d94;
    ((int (*)(void))v0)();
    if (!g_005d2fa0->f1b8) {
        goto L00440bfc;
    }
    v1 = ((int (*)(void))g_00541b4c)();
    goto L00440c01;
L00440bfc:
    v1 = 1;
L00440c01:
    if (!v1) {
        goto L00440d19;
    }
    if (!p1->fn_0043fe30()) {
        goto L00440d19;
    }
    if (((char (__stdcall *)(int, int))g_00541d98)(0x18, 0) != 0) {
        goto L00440d19;
    }
    v3 = ((int (*)(void))v0)();
    v4 = v2->fn_00525000();
    if (!v4) {
        goto L00440c53;
    }
    v5 = ((S1 * (*)(void))v0)();
    v6 = 2;
    goto L00440c57;
L00440c53:
    v5 = p1;
    v6 = 1;
L00440c57:
    if (p1->f160 < (p1->f164 + v6)) {
        goto L00440cf1;
    }
    if (!p1->fn_0043f9e0(v3, v4 != 0 ? v5 : 0)) {
        goto L00440d19;
    }
    v7 = g_00541d98;
    if (((char (__stdcall *)(int, int))v7)(0, 0) != 2) {
        goto L00440ca4;
    }
    ((int (__stdcall *)(int, int))g_00541d9c)(0x2b, 1);
L00440ca4:
    if (((char (__stdcall *)(int, int))v7)(0, 0) != 1) {
        goto L00440cdd;
    }
    if (fn_0052764a(p1, 0) != 0) {
        goto L00440cdd;
    }
    fn_00527638(p1);
L00440cdd:
    fn_004062d0(v2, 0);
    return;
L00440cf1:
    if (p1 != g_005d2fa0->f44c) {
        goto L00440d19;
    }
    g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, int, int, int))v0)(0x2dd7, 1, 0, 0, 0), v8, v9, v10, v11, v12);
L00440d19:
    ;
}
