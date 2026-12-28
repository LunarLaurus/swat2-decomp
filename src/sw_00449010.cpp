// 0x00449010 OPEN flags=/O2 size=228
// OPEN: DIFFERENT size differs: the object's function "?fn_00449010@S1@@QAEXH@Z" is 224 bytes, declared 228; DISTANCE order=47 size=4 slots=2 regs_local=13 regs_eval=3 bytes=166
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; short unk74; char unk76; unsigned char f77; int unk78; int f7c; int f80; int f84; int fn_00448840(int, int, int, int); void fn_00449010(int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
extern int g_00576410;
extern int g_00576414;
extern int g_00576418;
extern int g_0057641c;
int __stdcall fn_0052784e(int, int, int, int, int, int);
int fn_00527a10(void);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S2 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S1::fn_00449010(int p1)
{
    int v5;
    int v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    S2 loc32;

    if (this) {
        for (v1 = loc32.f10, (v2 = this, v3 = 0); 1; v3 += v4 - loc32.f4, v1 = loc32.f0) {
            this->f84 = v3;
            v0 = this->f7c;
            v5 = v0 + p1 + v0 * 2;
            v2->fn_00448840(*(int *)((int)&g_00576410 + (v5 << 4)), *(int *)((int)&g_00576414 + (v5 << 4)), *(int *)((int)&g_00576418 + (v5 << 4)), *(int *)((int)&g_0057641c + (v5 << 4)));
            fn_00527a10();
            GetClientRect(v2->f20, &loc32);
            if (v2->f77) {
                v2->f80 = ((loc32.f18 - 0) >> 1) - ((loc32.f8 - loc32.f0) >> 1);
            }
            v4 = loc32.fc;
            fn_0052784e(0, v2->f80, v3, 1, 1, 1);
            InvalidateRect(v2->f20, 0, 1);
            loc32.f14 = loc32.f4;
            loc32.f1c = loc32.fc;
            if (v2->f70 == 0) {
                break;
            }
            v2 = v2->f70;
        }
    }
}
