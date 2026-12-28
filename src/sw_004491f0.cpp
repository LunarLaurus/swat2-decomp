// 0x004491f0 OPEN flags=/O2 size=53
// OPEN: DIFFERENT size differs: the object's function "?fn_004491f0@S1@@QAEXH@Z" is 48 bytes, declared 53; DISTANCE order=6 size=5 slots=0 regs_local=0 regs_eval=0 bytes=43
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; char unk74; char f75; short unk76; char unk78; char f79; short unk7a; int unk7c; int unk80; int unk84; int f88; void fn_004491f0(int); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S1::fn_004491f0(int p1)
{
    S1 *v0;

    if (0) {
        return;
    }
    for (v0 = this; 1; v0 = v0->f70) {
        if (p1 == v0->f88) {
            v0->f75 = 1;
            v0->f79 = 1;
            InvalidateRect(v0->f20, 0, 1);
            return;
        } else if (v0->f70 == 0) {
            break;
        }
    }
}
