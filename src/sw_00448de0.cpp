// 0x00448de0 OPEN flags=/O2 size=65
// OPEN: DIFFERENT byte 0 (address 0x00448de0) differs; DISTANCE order=5 size=0 slots=0 regs_local=0 regs_eval=0 bytes=35
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; int unk74; int unk78; int unk7c; int unk80; int unk84; int f88; void fn_00448de0(int, int); };
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S1::fn_00448de0(int p1, int p2)
{
    S1 *v1;

    if (!this) {
        return;
    }
    do {
        if (p1 != v1->f88) {
            v1 = v1->f70;
        } else {
            fn_005278c0(p2 & 0xff);
            InvalidateRect(v1->f20, 0, 1);
            return;
        }
    } while (v1 != 0);
}
