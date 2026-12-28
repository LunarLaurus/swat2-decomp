// 0x00523330 OPEN flags=/O2 size=211
// OPEN: DIFFERENT size differs: the object's function "?fn_00523330@S2@@QAEXHHHH@Z" is 208 bytes, declared 211; DISTANCE order=18 size=3 slots=0 regs_local=1 regs_eval=0 bytes=163
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; unsigned int f4; };
struct S2 { int fn_00442980(S4 *); void fn_00523330(int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int f8; int unkc[16]; int f4c; int f50; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; unsigned int f20; int f24; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int f0; int unk4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[58]; int fe8; };
extern int g_00541d18;
extern int g_00542428;
extern int g_005d0afc;
S6 *fn_005027a0(void);
S3 *__stdcall fn_005127b0(int, int);
S4 *fn_005272b0(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S2::fn_00523330(int p1, int p2, int p3, int p4)
{
    S1 *v1;
    S3 *v4;
    int v5;
    int v3;
    S4 *v8;
    S5 loc8;

    fn_005027a0();
    if ((p1 == 0) && (p2 == 0)) {
        v1 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8);
        v3 = v1->f0;
        v5 = v1->f4;
        goto L00523372;
    }
    v5 = p2;
    v3 = p1;
L00523372:
    v4 = fn_005127b0(v3, v5);
    if (!v4) {
        goto L005233f9;
    }
    if ((char)!_mbscmp(v4->f8, (int)&g_005d0afc) != 0) {
        goto L005233a8;
    }
    if ((p1 != 0) || (p2 != 0)) {
        goto L005233ae;
    }
L005233a8:
    v3 = v4->f4c;
    v5 = v4->f50;
L005233ae:
    if (!(v8 = fn_005272b0(0x28))) {
        (v8 = 0)->f24 = 0;
    } else {
        v8->f4 = 0;
        v8->f1c = 0;
        v8->f20 = 0;
        v8->f0 = (int)&g_00542428;
        v8->f24 = 0;
    }
    v8->fc = v3;
    v8->f4 = 0x4b;
    v8->f8 = p3;
    v8->f20 = p4;
    v8->f10 = v5;
    this->fn_00442980(v8);
L005233f9:
    ;
}
