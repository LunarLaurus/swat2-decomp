// 0x00487380 OPEN flags=/O2 size=500
// OPEN: DIFFERENT size differs: the object's function "?fn_00487380@@YAXXZ" is 400 bytes, declared 500; DISTANCE order=79 size=100 slots=0 regs_local=17 regs_eval=5 bytes=277
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[244]; int f3d0; int f3d4; S3 *fn_00507340(short); S3 *fn_00507360(short); S3 *fn_00507370(short); S3 *fn_00507380(short); };
struct S2 { virtual void vf0(void); virtual int vf1(int); int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S3 { int unk0[15]; int f3c; int unk40; int f44; };
struct S4 { int f0; int f4; int unk8; int fc; };
extern int g_00585b84;
extern int g_00585b94;
extern int g_005d25b0;
extern S1 *g_005d2fa0;
int fn_005275de(void);
int __stdcall fn_005275f6(int, int);
int __stdcall fn_00527620(int, int);
int __stdcall fn_00527644(int, int);
int __stdcall fn_00527e78(S4 *, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void fn_00487380(void)
{
    S1 *v0;
    int v1;
    int v4;
    S1 *v5;
    int v6;
    S2 *v7;
    int v8;
    unsigned char v9;
    int v11;
    int v14;
    S3 *v15;
    int v16;
    S4 loc20;
    S4 loc16;

    fn_005275f6(0, -1);
    fn_005275f6(0, -1);
    if (g_005d25b0 == 0x1d) {
        goto L00487564;
    }
    v0 = g_005d2fa0;
    v1 = v0->f3d4;
    v4 = v1 - 1;
    if (v4 < 0) {
        goto L00487564;
    }
    goto L004873ef;
    do {
L004873ef:
        v5 = g_005d2fa0;
        v6 = v5->f3d0;
        v7 = (S2 *)((int *)v6)[v4];
        fn_00527e78(&loc16, 8);
        v8 = g_005d25b0;
        loc16.fc = 0;
        if (v8 == 0x1c) {
            goto L00487444;
        }
        if (v8 == 0x1d) {
            goto L00487444;
        }
        if (!(char)!_mbscmp(loc16.f0, (int)&g_00585b94)) {
            v9 = 0;
        } else {
            v9 = 1;
            goto L00487483;
L00487444:
            fn_00527e78(&loc20, 0xd);
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 1;
            if (!(char)!_mbscmp(loc20.f0, (int)&g_00585b84)) {
                v9 = 0;
            } else {
                v9 = 1;
            }
            // STAND-IN: unknown type, value read or written at +0xc, the structure is unknown
            *(char *)((char *)&loc16 + 12) = 0;
            fn_005275de();
        }
L00487483:
        if (!v9) {
            goto L00487541;
        }
        v11 = v7->f8;
        v16 = v11 - 1;
        if (v16 < 0) {
            goto L0048751c;
        }
L00487495:
        v14 = v7->f20;
        if (!v7->f1c) {
            goto L004874d1;
        }
        if ((unsigned int)v14 <= 0) {
            goto L004874ba;
        }
        v15 = g_005d2fa0->fn_00507340(((short *)v7->f4)[v16]);
        goto L00487501;
L004874ba:
        v15 = g_005d2fa0->fn_00507380(((short *)v7->f4)[v16]);
        goto L00487501;
L004874d1:
        if ((unsigned int)v14 <= 0) {
            goto L004874ec;
        }
        v15 = g_005d2fa0->fn_00507360(((short *)v7->f4)[v16]);
        goto L00487501;
L004874ec:
        v15 = g_005d2fa0->fn_00507370(((short *)v7->f4)[v16]);
L00487501:
        v15->f3c = -1;
        v15->f44 = 0;
        fn_00527644(v16, 1);
        v16 = v16 - 1;
        if (v16 >= 0) {
            goto L00487495;
        }
L0048751c:
        fn_00527620(v4, 1);
        if (!v7) {
            goto L00487541;
        }
        v7->vf1(1);
L00487541:
        loc16.fc = -1;
        fn_005275de();
        v4 = v4 - 1;
    } while (v4 >= 0);
L00487564:
    ;
}
