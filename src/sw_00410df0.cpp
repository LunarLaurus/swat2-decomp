// 0x00410df0 OPEN flags=/O2 size=349
// OPEN: DIFFERENT size differs: the object's function "?fn_00410df0@S2@@QAEHXZ" is 400 bytes, declared 349 (if the 51 extra bytes are the file's own static init and exit code, declare behind=51 on the header line); DISTANCE order=123 size=51 slots=6 regs_local=7 regs_eval=18 bytes=271
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CAtomServer;
class CGraphicalObject;
class __declspec(dllimport) CAtomServer { public: class CGraphicalObject * GetGraphicalObject(unsigned long, unsigned long); };
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int fn_00410df0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int f8; unsigned short fc; unsigned short fe; };
struct S4 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[277]; S7 *f454; int fn_00508620(int); };
struct S7 { int fn_004d13a0(int, S5 *); };
extern int g_00541d18;
extern int g_00541d30;
extern S6 *g_005d2fa0;
extern int g_005d2fc8;
int fn_00405920(int, S3 *, int);
int fn_00405b50(short, short, int, int, S4 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

int S2::fn_00410df0(void)
{
    int v0;
    int v1;
    S3 *v2;
    int v3;
    int v4;
    unsigned short v5;
    unsigned short v6;
    int v7;
    S4 loc44;
    S1 loc40;
    S5 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    this->f20 = g_005d2fc8;
    if (!g_005d2fa0->f454->fn_004d13a0(this->f20, &loc32)) {
        goto L00410f27;
    }
    if (g_005d2fa0->fn_00508620(this->f4) != 0) {
        goto L00410f27;
    }
    v0 = 0;
    if (loc32.f8 <= 0) {
        goto L00410f27;
    }
    do {
        v1 = loc32.f4;
        v2 = (S3 *)((int *)v1)[v0];
        fn_00405920(this->f1c, v2, 0);
        v3 = v2->f4;
        v4 = v2->f8;
        v5 = v2->fc;
        v6 = v2->fe;
        this->f24 = (int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphicalObject((unsigned long)v4, (unsigned long)v3);
        ((int (__stdcall *)(S1 *))g_00541d18)(&loc40);
        v7 = loc40.f0;
        loc44.f0 = 0;
        fn_00405b50(v5, v6, v7, loc40.f4, &loc44, 0);
        if (!loc44.f0) {
            goto L00410efe;
        }
        v0 += 1;
    } while ((v0 + 1) < loc32.f8);
    goto L00410f27;
L00410efe:
    fn_005275cc();
    return 1;
L00410f27:
    fn_005275cc();
    return 0;
}
