// 0x00485a20 OPEN flags=/O2 size=355
// OPEN: DIFFERENT size differs: the object's function "?fn_00485a20@S2@@QAEXPAUS1@@@Z" is 288 bytes, declared 355; DISTANCE order=76 size=67 slots=0 regs_local=2 regs_eval=10 bytes=198
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int fn_00527614(int, S4 *); };
struct S2 { void fn_00485a20(S1 *); };
struct S3 { S4 *fn_00470860(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; S4 *f18; S4 *f1c; int f20; int fn_0052799e(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { S3 *f0; int f4; int unk8; S4 *fc; int fn_005275de(void); };
extern int g_005d2fa0;
int __stdcall fn_00485cd0(int, int);
int __stdcall fn_004861b0(S5 *);
S3 *fn_005272b0(int);
int __stdcall fn_005279b0(int);

void S2::fn_00485a20(S1 *p1)
{
    S3 *v0;
    S4 *v1;
    int v2;
    S1 *v3;
    int v4;
    int v5;
    int v6;
    int v8;
    int v10;
    int v12;
    unsigned char v13;
    S5 loc16;

    v0 = fn_005272b0(0x24);
    loc16.f0 = v0;
    loc16.fc = 0;
    if (!v0) {
        v1 = 0;
    } else {
        v1 = v0->fn_00470860();
    }
    loc16.fc = (S4 *)-1;
    loc16.fc = (S4 *)1;
    fn_005279b0(fn_004861b0(&loc16));
    loc16.fc = (S4 *)-1;
    (&loc16)->fn_005275de();
    v1->f18 = (S4 *)1;
    v1->f20 = (int)((class CGame *)g_005d2fa0)->GetPlayerID();
    v1->f1c = (S4 *)1;
    v2 = g_005d2fa0;
    v3 = (S1 *)(v2 + 0x3cc);
    v4 = v3->f8;
    v3->fn_00527614(v4, v1);
    v5 = fn_00485cd0(3, v4);
    if (v5 != -1) {
        v1->fn_0052799e(v1->f8, v5);
        v6 = fn_00485cd0(1, v4);
        if (v6 == -1) {
            v13 = 1;
L00485afa:
            v8 = fn_00485cd0(2, v4);
            if (v8 == -1) {
                v13 = 1;
L00485b19:
                v10 = fn_00485cd0(4, v4);
                if (v10 == -1) {
                    v13 = 1;
L00485b38:
                    v12 = fn_00485cd0(5, v4);
                    if (v12 == -1) {
                        v13 = 1;
L00485b57:
                        p1->fn_00527614(p1->f8, v1);
                        goto L00485b6e;
                    }
                    v1->fn_0052799e(v1->f8, v12);
                    goto L00485b57;
                }
                v1->fn_0052799e(v1->f8, v10);
                goto L00485b38;
            }
            v1->fn_0052799e(v1->f8, v8);
            goto L00485b19;
        }
        v1->fn_0052799e(v1->f8, v6);
        v13 = 0;
        goto L00485afa;
    }
L00485b6e:
    ;
}
