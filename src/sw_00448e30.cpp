// 0x00448e30 MATCH flags=/O2 size=92
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; unsigned char f74; unsigned char f75; short unk76; int unk78; int unk7c; int unk80; int unk84; int f88; char fn_00448e30(int); };
extern int g_00541e28;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

char S1::fn_00448e30(int p1)
{
    S1 *v1;
    S1 *v2 = this;

    for (;;) {
        if (v2->f74) {
            InvalidateRect(v2->f20, 0, 0);
            if (p1 == v2->f88) {
                v2->f75 ^= 1;
                if (v1 = v2->f70) {
                    v1->fn_00448e30(p1);
                }
                return v2->f75;
            }
            v2->f75 = 0;
        }
        if (!(v2 = v2->f70)) {
            return 0;
        }
    }
}
