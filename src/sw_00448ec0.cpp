// 0x00448ec0 OPEN flags=/O2 size=47
// OPEN: DIFFERENT size differs: the object's function "?fn_00448ec0@S1@@QAEHH@Z" is 48 bytes, declared 47 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=5 size=1 slots=0 regs_local=0 regs_eval=0 bytes=24
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; char unk74; char f75; short unk76; int unk78; int unk7c; int unk80; int unk84; int f88; int fn_00448ec0(int); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S1::fn_00448ec0(int p1)
{
    S1 *v0;

    if (!this) {
        return 0;
    }
    for (v0 = this; 1; v0 = v0->f70) {
        if (p1 == v0->f88) {
            v0->f75 = 0;
            InvalidateRect(v0->f20, 0, 0);
            return 0;
        }
        if (v0->f70 == 0) {
            break;
        }
    }
    return p1;
}
