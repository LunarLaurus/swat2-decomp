// 0x00487d90 OPEN flags=/O2 size=368
// OPEN: DIFFERENT size differs: the object's function "?fn_00487d90@@YAXPAUS1@@HHHH@Z" is 224 bytes, declared 368; DISTANCE order=105 size=144 slots=0 regs_local=10 regs_eval=5 bytes=170
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; S2 *f4; };
struct S3 { int f0; S2 *f4; };
struct S4 { int unk0; int f4; int unk8; int unkc; };
struct S5 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int f18; int unk1c; S2 *f20; };
extern int g_00546288;
extern int g_00546d38;
int fn_00527890(void);
int __stdcall fn_005278a2(int);
int fn_00527a1c(void);
S2 *__stdcall fn_00527a22(int, S2 *);
int __stdcall fn_00527a28(int);
int fn_00527a2e(void);
int __stdcall fn_00527a5e(int, int, int);
extern "C" __declspec(dllimport) int __stdcall CreateCompatibleDC(int);
extern "C" __declspec(dllimport) int __stdcall GetObjectA(S2 *, int, S5 *);
extern "C" __declspec(dllimport) int __stdcall LoadBitmapA(int);
extern "C" __declspec(dllimport) int __stdcall StretchBlt(int, int, int, int, int, int, int, int, int, int, int);

void fn_00487d90(S1 *p1, int p2, int p3, int p4, int p5)
{
    int v0;
    int v1;
    S2 *v2;
    int v3;
    int v4;
    S3 loc60;
    S4 loc52;
    S5 loc36;

    loc60.f4 = 0;
    loc60.f0 = (int)&g_00546d38;
    loc36.f20 = 0;
    v0 = p5 & 0xffff;
    fn_005278a2(LoadBitmapA(fn_00527a5e(v0, 2, v0)));
    fn_00527a2e();
    if (p1 == 0) {
        v1 = 0;
    } else {
        v1 = p1->f4;
    }
    if (fn_00527a28(CreateCompatibleDC(v1)) == 0) {
        fn_00527a1c();
        loc60.f0 = (int)&g_00546288;
    } else {
        GetObjectA(loc60.f4, 0x18, &loc36);
        v2 = fn_00527a22(loc52.f4, &loc60 != 0 ? loc60.f4 : 0);
        v3 = loc36.f4;
        v4 = loc36.f8;
        StretchBlt(p1->f4, p2, p3, v3 * p4 / v4, p4, &loc52 != 0 ? loc52.f4 : 0, 0, 0, v3, v4, 0xcc0020);
        if (!v2) {
        } else {
            v2 = v2->f4;
        }
        fn_00527a22(loc52.f4, v2);
        fn_00527890();
        fn_00527a1c();
        loc60.f0 = (int)&g_00546288;
    }
    fn_00527890();
}
