// 0x00449230 OPEN flags=/O2 size=50
// OPEN: DIFFERENT size differs: the object's function "?fn_00449230@S1@@QAEHH@Z" is 64 bytes, declared 50 (if the 14 extra bytes are the file's own static init and exit code, declare behind=14 on the header line); DISTANCE order=12 size=14 slots=0 regs_local=0 regs_eval=0 bytes=46
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; char unk74; unsigned char f75; short unk76; char unk78; unsigned char f79; short unk7a; int unk7c; int unk80; int unk84; int f88; int fn_00449230(int); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S1::fn_00449230(int p1)
{
    S1 *v1;
    int v2;

    if (!this) {
        return v2;
    }
    v1 = this;
    do {
        if (p1 == v1->f88) {
            v1->f75 = 0;
            v1->f79 = 0;
            InvalidateRect(v1->f20, 0, 1);
            return v2;
        }
        v1 = v1->f70;
    } while (v1 != 0);
    return p1;
}
