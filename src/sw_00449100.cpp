// 0x00449100 OPEN flags=/O2 size=230
// OPEN: DIFFERENT size differs: the object's function "?fn_00449100@S1@@QAEXHHH@Z" is 240 bytes, declared 230 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=35 size=10 slots=0 regs_local=3 regs_eval=3 bytes=132
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; short unk74; char unk76; unsigned char f77; int unk78; int f7c; int f80; int f84; int fn_00448840(int, int, int, int); void fn_00449100(int, int, int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
extern int g_00576410;
extern int g_00576414;
extern int g_00576418;
extern int g_0057641c;
int __stdcall fn_0052784e(int, int, int, int, int, int);
int fn_00527a10(void);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S2 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S1::fn_00449100(int p1, int p2, int p3)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    S2 loc32;

L00449100:
    if (!this) {
        goto L004491df;
    }
L0044910e:
    v0 = loc32.f18;
    v1 = loc32.f10;
    v2 = this;
    v3 = p3;
L0044911d:
    v2->fn_00448840(*(int *)((int)&g_00576410 + ((v2->f7c + (p1 + v2->f7c * 2)) << 4)), *(int *)((int)&g_00576414 + ((v2->f7c + (p1 + v2->f7c * 2)) << 4)), *(int *)((int)&g_00576418 + ((v2->f7c + (p1 + v2->f7c * 2)) << 4)), *(int *)((int)&g_0057641c + ((v2->f7c + (p1 + v2->f7c * 2)) << 4)));
    fn_00527a10();
    GetClientRect(v2->f20, &loc32);
    v4 = loc32.f4;
    v5 = loc32.fc;
    v2->f84 = v3 + (v4 - v5);
    if (!v2->f77) {
        goto L00449194;
    }
L0044917e:
    v2->f80 = ((v0 - v1) >> 1) - ((loc32.f8 - loc32.f0) >> 1);
L00449194:
    fn_0052784e(0, v2->f80, v3 + (v4 - v5), 1, 1, 1);
    InvalidateRect(v2->f20, 0, 1);
    loc32.f14 = loc32.f4;
    loc32.f1c = loc32.fc;
    if (v2->f70 != 0) {
        v0 = loc32.f8;
        v1 = loc32.f0;
        v2 = v2->f70;
        v3 += v4 - v5;
        goto L0044911d;
    }
L004491dc:
L004491df:
    return;
}
