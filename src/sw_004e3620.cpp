// 0x004e3620 MATCH flags=/O2 size=69
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[515]; int f830; int fn_004e3620(void); S2 *fn_00527770(int); };
struct S2 { int fn_005278c0(int); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S1::fn_004e3620(void)
{
    S2 *v1;
    S2 *v0;

    this->f830 = 7;
    (v1 = this->fn_00527770(0x8b))->fn_005278c0(0);
    (v0 = this->fn_00527770(0x8c))->fn_005278c0(1);
    return InvalidateRect(this->f20, 0, 1);
}
