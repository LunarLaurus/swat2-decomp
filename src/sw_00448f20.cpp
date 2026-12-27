// 0x00448f20 OPEN flags=/O2 size=68
// OPEN: DIFFERENT size differs: the object's function "?fn_00448f20@S1@@QAEDH@Z" is 64 bytes, declared 68; DISTANCE order=10 size=4 slots=0 regs_local=0 regs_eval=0 bytes=48
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; char unk74; unsigned char f75; short unk76; int unk78; int unk7c; int unk80; int unk84; int f88; char fn_00448f20(int); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

char S1::fn_00448f20(int p1)
{
    S1 *v0;

    if (!this) {
        return 1;
    }
    for (v0 = this; 1; v0 = v0->f70) {
        if (p1 == v0->f88) {
            v0->f75 ^= 1;
            InvalidateRect(v0->f20, 0, 0);
            return v0->f75;
        }
        if (v0->f70 == 0) {
            break;
        }
    }
    return 1;
}
