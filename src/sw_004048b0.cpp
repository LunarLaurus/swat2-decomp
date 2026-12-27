// 0x004048b0 OPEN flags=/O2 size=432
// OPEN: DIFFERENT size differs: the object's function "?fn_004048b0@@YAPAUS1@@XZ" is 352 bytes, declared 432; DISTANCE order=49 size=80 slots=0 regs_local=4 regs_eval=8 bytes=266
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[16]; int f40; S1 *f44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; int fn_005219a0(int, int); };
struct S2 { S1 *f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int unk20; int unk24; };
struct S3 { int unk0; int f4; int f8; int unkc; int unk10; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int fn_00507d60(S1 *); int fn_00508650(int); int fn_005086e0(void); S1 *fn_005086f0(void); };
extern int g_00541d94;
extern int g_00541d98;
extern S4 *g_005d23ec;
extern S5 *g_005d2fa0;
int fn_00401250(S3 *, int);
int fn_005275cc(void);
int fn_005275d2(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

S1 *fn_004048b0(void)
{
    int v0;
    int v1;
    S1 *v2;
    S2 *v3;
    int v5;
    int v6;
    int v7;
    S1 *v8;
    int v12;
    int v13;
    S3 loc60;
    S2 loc40;

    fn_005275d2();
    loc40.f0 = (S1 *)3;
    loc40.f4 = 1;
    loc40.f8 = 2;
    loc40.fc = 4;
    loc40.f10 = 5;
    loc40.f14 = 7;
    loc40.f18 = 6;
    v0 = 0;
    fn_00401250(&loc60, 0);
    v1 = g_00541d98;
    v3 = &loc40;
    v8 = v2;
L0040493e:
    if (loc60.f8 <= 0) {
    } else {
        v2 = v3->f0;
        v5 = 0;
        do {
            v6 = loc60.f4;
            v7 = ((int *)v6)[v5];
            v8 = ((S1 * (*)(void))g_00541d94)();
            if (v8->f44 == v2) {
                if (((char (__stdcall *)(int, int))v1)(0x16, 0) != 0) {
                    goto L00404994;
                }
                if (((char (__stdcall *)(int, int))v1)(0x18, 0) != 0) {
                    goto L00404994;
                }
                if (g_005d2fa0->fn_00508650(v7) != 0) {
                    goto L0040499f;
                }
            }
L00404994:
            v5 = v5 + 1;
        } while (v5 < loc60.f8);
        v8 = 0;
    }
L0040499f:
    if (v8 == 0) {
        v0 = v0 + 1;
        v3 = (S2 *)((int)v3 + 4);
        if (v0 < 7) {
            goto L0040493e;
        }
        if (v8 != 0) {
            goto L004049e6;
        }
        fn_005275cc();
        return 0;
    }
L004049e6:
    v12 = v8->f40;
    if (g_005d2fa0->fn_005086e0() == 0) {
        g_005d2fa0->fn_00507d60(v8);
    }
    v13 = v8->f5c;
    v8->fn_005219a0(0x20, 0);
    v8->f5c = v13;
    v8->f40 = v12;
    if (v8 == g_005d2fa0->fn_005086f0()) {
        InvalidateRect(g_005d23ec->f20, 0, 1);
    }
    fn_005275cc();
    return v8;
}
