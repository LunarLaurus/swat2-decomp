// 0x00485b90 OPEN flags=/O2 size=309
// OPEN: DIFFERENT size differs: the object's function "?fn_00485b90@S2@@QAEXPAUS1@@D@Z" is 256 bytes, declared 309; DISTANCE order=73 size=53 slots=0 regs_local=3 regs_eval=5 bytes=174
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_00527614(int, S4 *); };
struct S2 { void fn_00485b90(S1 *, char); };
struct S3 { S4 *fn_00470860(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int fn_0052799e(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { S3 *f0; int f4; int unk8; int fc; int fn_005275de(void); };
extern int g_005d2fa0;
int __stdcall fn_00486050(int, int);
int __stdcall fn_004861b0(S5 *);
S3 *fn_005272b0(int);
int __stdcall fn_005279b0(int);

void S2::fn_00485b90(S1 *p1, char p2)
{
    S3 *v0;
    S4 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    unsigned char v6;
    int v7;
    S5 loc16;

    v0 = fn_005272b0(0x24);
    loc16.f0 = v0;
    loc16.fc = 0;
    if (!v0) {
        v1 = 0;
L00485bd1:
        loc16.fc = -1;
        fn_005279b0(fn_004861b0(&loc16));
        loc16.fc = -1;
        (&loc16)->fn_005275de();
        v1->f18 = 8;
        if (!p2) {
            v1->f20 = 0;
L00485c25:
            v1->f1c = 0;
            v2 = g_005d2fa0;
            v3 = ((S1 *)(v2 + 0x3cc))->f8;
            ((S1 *)(v2 + 0x3cc))->fn_00527614(v3, v1);
            v4 = fn_00486050(3, v3);
            if (v4 == -1) {
                goto L00485cae;
            }
            v1->fn_0052799e(v1->f8, v4);
            v5 = fn_00486050(1, v3);
            if (v5 == -1) {
                v6 = 1;
L00485c7a:
                v7 = fn_00486050(2, v3);
                if (v7 == -1) {
                    v6 = 1;
L00485c99:
                    p1->fn_00527614(p1->f8, v1);
                    goto L00485cb0;
                }
                v1->fn_0052799e(v1->f8, v7);
                goto L00485c99;
            }
            v1->fn_0052799e(v1->f8, v5);
            v6 = 0;
            goto L00485c7a;
        }
        v1->f20 = (int)((class CGame *)g_005d2fa0)->GetPlayerID();
        goto L00485c25;
    }
    v1 = v0->fn_00470860();
    goto L00485bd1;
L00485cae:
L00485cb0:
    ;
}
