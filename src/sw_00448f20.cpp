// 0x00448f20 OPEN flags=/O2 size=68
// OPEN: DIFFERENT size differs: the object's function "?fn_00448f20@S1@@QAEDH@Z" is 64 bytes, declared 68; DISTANCE order=2 size=4 slots=0 regs_local=0 regs_eval=0 bytes=50
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; char unk74; char f75; short unk76; int unk78; int unk7c; int unk80; int unk84; int f88; char fn_00448f20(int); };
extern "C" __declspec(dllimport) short __stdcall InvalidateRect(int, __int64);

char S1::fn_00448f20(int p1)
{
    if (this && 1) {
        do {
            if (p1 != 0) {
                if (this->f70 == 0) {
                    break;
                }
            } else {
                this->f75 ^= 1;
                InvalidateRect(this->f20, 0);
                return this->f75;
            }
        } while (1);
    }
    return 1;
}
