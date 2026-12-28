// 0x00448de0 MATCH flags=/O2 size=65
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; int unk74; int unk78; int unk7c; int unk80; int unk84; int f88; void fn_00448de0(int, int); int fn_005278c0(int); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, unsigned short, unsigned char);

void S1::fn_00448de0(int p1, int p2)
{
    S1 *v1 = this;

    for (; v1 != 0; v1 = v1->f70) {
        if (p1 == v1->f88) {
            v1->fn_005278c0(0xff & p2);
            InvalidateRect(v1->f20, 0, 1);
            return;
        }
    }
}
