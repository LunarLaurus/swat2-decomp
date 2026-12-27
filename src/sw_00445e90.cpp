// 0x00445e90 OPEN flags=/O2 size=904
// OPEN: DIFFERENT size differs: the object's function "?fn_00445e90@@YAHPAUS1@@@Z" is 672 bytes, declared 904; DISTANCE order=142 size=232 slots=0 regs_local=24 regs_eval=10 bytes=463
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; };
struct S2 { unsigned char f0; };
struct S3 { unsigned char f0; };
struct S4 { unsigned char f0; };
struct S5 { int f0; };
struct S6 { S3 *f0; };
struct S7 { int f0; S1 *f4; };
struct S8 { int unk0; int f4; int unk8; int unkc; };
extern int g_0054198c;
int fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
int __stdcall fn_005279b0(int);
int __stdcall fn_005279b6(S8 *, int);
int __stdcall fn_005279bc(int);
int fn_005279c2(void);
int fn_005279c8(void);
extern "C" __declspec(dllimport) char atoi(int);
extern "C" __declspec(dllimport) S2 *strchr(int, int);

int fn_00445e90(S1 *p1)
{
    S2 *v1;
    S3 *v2;
    int v3;
    int v4;
    S4 *v5;
    S5 *v6;
    S1 *v7;
    S2 *v9;
    S3 *v10;
    int v11;
    int v12;
    S2 *v13;
    S3 *v14;
    int v16;
    S2 *v17;
    S3 *v18;
    S6 loc36;
    S7 loc32;
    S8 loc24;
    S8 loc20;
    S8 loc16;

    fn_00527776();
    fn_00527776();
    v3 = 1;
L00445eda:
    v1 = strchr(p1->f0, 0xa);
    v1->f0 = 0;
    fn_005277d6(p1->f0);
    fn_005279c8();
    fn_005279c2();
    v2 = loc36.f0;
    if (*(int *)((char *)v2 - 8) <= 0) {
        goto L00445f19;
    }
    if (v2->f0 == 0x3b) {
        goto L00445f19;
    }
    v3 = 0;
L00445f19:
    p1->f0 = (int)v1 + 1;
    if (v3 != 0) {
        goto L00445eda;
    }
    fn_005279b0(fn_005279b6((S8 *)&p1, fn_005279bc(0x3d) + 1));
    fn_005275de();
    fn_005279c8();
    fn_005279c2();
    v4 = atoi(loc32.f0);
    v5->f0 = (char)v4;
    if ((unsigned char)(char)v4 <= 0) {
        goto L004461e6;
    }
    v6->f0 = fn_005272b0(((v4 & 0xff) * 3) << 2);
    loc32.f4 = 0;
    if ((unsigned char)v5->f0 <= 0) {
        goto L004461e6;
    }
    v7 = p1;
    p1 = 0;
L00445fb4:
    v11 = 1;
L00445fb9:
    v9 = strchr(v7->f0, 0xa);
    v9->f0 = 0;
    fn_005277d6(v7->f0);
    fn_005279c8();
    fn_005279c2();
    v10 = loc36.f0;
    if (*(int *)((char *)v10 - 8) <= 0) {
        goto L00445ff8;
    }
    if (v10->f0 == 0x3b) {
        goto L00445ff8;
    }
    v11 = 0;
L00445ff8:
    v7->f0 = (int)v9 + 1;
    if (v11 != 0) {
        goto L00445fb9;
    }
    fn_005279b0(fn_005279b6(&loc24, fn_005279bc(0x3d) + 1));
    fn_005275de();
    fn_005279c8();
    fn_005279c2();
    ((char *)v6->f0)[(int)p1 + 8] = atoi(loc32.f0);
    v12 = 1;
L0044606a:
    v13 = strchr(v7->f0, 0xa);
    v13->f0 = 0;
    fn_005277d6(v7->f0);
    fn_005279c8();
    fn_005279c2();
    v14 = loc36.f0;
    if (*(int *)((char *)v14 - 8) <= 0) {
        goto L004460a9;
    }
    if (v14->f0 == 0x3b) {
        goto L004460a9;
    }
    v12 = 0;
L004460a9:
    v7->f0 = (int)v13 + 1;
    if (v12 != 0) {
        goto L0044606a;
    }
    fn_005279b0(fn_005279b6(&loc20, fn_005279bc(0x3d) + 1));
    fn_005275de();
    fn_005279c8();
    fn_005279c2();
    ((char *)v6->f0)[(int)p1] = atoi(loc32.f0);
    v16 = 1;
    do {
        v17 = strchr(v7->f0, 0xa);
        v17->f0 = 0;
        fn_005277d6(v7->f0);
        fn_005279c8();
        fn_005279c2();
        v18 = loc36.f0;
        if (*(int *)((char *)v18 - 8) <= 0) {
            goto L00446159;
        }
        if (v18->f0 == 0x3b) {
            goto L00446159;
        }
        v16 = 0;
L00446159:
        v7->f0 = (int)v17 + 1;
    } while (v16 != 0);
    fn_005279b0(fn_005279b6(&loc16, fn_005279bc(0x3d) + 1));
    fn_005275de();
    fn_005279c8();
    fn_005279c2();
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    *(int *)((char *)(v6->f0 + (int)p1) + 4) = atoi(loc32.f0);
    p1 = (S1 *)((int)p1 + 0xc);
    loc32.f4 = (S1 *)((int)loc32.f4 + 1);
    if ((int)loc32.f4 < v5->f0) {
        goto L00445fb4;
    }
L004461e6:
    fn_005275de();
    return fn_005275de();
}
