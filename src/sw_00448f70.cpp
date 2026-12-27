// 0x00448f70 OPEN flags=/O2 size=50
// OPEN: DIFFERENT size differs: the object's function "?fn_00448f70@S1@@QAEHHD@Z" is 64 bytes, declared 50 (if the 14 extra bytes are the file's own static init and exit code, declare behind=14 on the header line); DISTANCE order=10 size=14 slots=0 regs_local=0 regs_eval=0 bytes=38
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; short unk74; unsigned char f76; char unk77; int unk78; int unk7c; int unk80; int unk84; int f88; int fn_00448f70(int, char); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S1::fn_00448f70(int p1, char p2)
{
    S1 *v1;
    int v2;

    if (!this) {
        return v2;
    }
    v1 = this;
    do {
        if (p1 == v1->f88) {
            v1->f76 = p2;
            InvalidateRect(v1->f20, 0, 0);
            return v2;
        }
        v1 = v1->f70;
    } while (v1 != 0);
    return p1;
}
