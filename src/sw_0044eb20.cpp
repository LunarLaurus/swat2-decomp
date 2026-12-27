// 0x0044eb20 OPEN flags=/O2 size=432
// OPEN: DIFFERENT size differs: the object's function "?fn_0044eb20@@YAPAUS2@@XZ" is 288 bytes, declared 432; DISTANCE order=51 size=144 slots=0 regs_local=0 regs_eval=4 bytes=190
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int fn_004cb450(void); };
struct S2 { int unk0[78]; S5 *f138; int unk13c[87]; int f298; int f29c; };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[52]; int fd0; int fd4; int fd8; };
struct S6 { int f0; };
struct S7 { S3 *f0; int f4; int unk8; int unkc; };
extern int g_00577708;
extern int g_0057770c;
extern int g_00577710;
extern S2 *g_005d23e0;
S3 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005278ba(S7 *);
int __stdcall fn_005278ea(int);
int __stdcall fn_005279b0(S7 *);
int __stdcall fn_00527b30(int);

S2 *fn_0044eb20(void)
{
    S3 *v0;
    S4 *v1;
    S2 *v2;
    S2 *v3;
    int v4;
    int v5;
    S2 *v6;
    S5 *v8;
    S2 *v9;
    S6 loc20;
    S7 loc16;

    v0 = fn_005272b0(0x80);
    loc16.f0 = v0;
    if (v0) {
        v1 = v0->fn_00407530((int)&g_00577710, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    v1->fn_00407b70(1);
    v2 = g_005d23e0;
    if (v2->f29c == v2->f298) {
    } else {
        ((S1 *)((int)v2 + 0x138))->fn_004cb450();
        v3 = g_005d23e0;
        v4 = v3->f298;
        v5 = v4 + 0x3c49;
        if (v5 < 0x3c4f) {
            goto L0044ec85;
        }
        if (v5 != 0x3c4f) {
            goto L0044ec76;
        }
        fn_00527776();
        fn_00527776();
        fn_00527b30(0x3c4f);
        fn_005279b0(&loc16);
        fn_005278ea((int)&g_0057770c);
        fn_00527b30(0x3c50);
        fn_005278ba(&loc16);
        v6 = g_005d23e0;
        ((int (*)(int, int, int))v6->f138->fd4)((int)v6 + 0x138, (int)&g_00577708, loc20.f0);
        fn_005275de();
        fn_005275de();
        goto L0044ec98;
L0044ec76:
        v5 = v5 + 1;
        v8 = v3->f138;
        goto L0044ec91;
L0044ec85:
        v8 = v3->f138;
L0044ec91:
        ((int (__stdcall *)(int))v8->fd0)(v5);
L0044ec98:
        v9 = g_005d23e0;
        v9->f29c = v9->f298;
        v2 = ((S2 * (*)(void))g_005d23e0->f138->fd8)();
    }
    return v2;
}
