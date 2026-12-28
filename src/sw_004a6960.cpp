// 0x004a6960 OPEN flags=/O2 size=77
// OPEN: DIFFERENT size differs: the object's function "?fn_004a6960@S1@@QAEXXZ" is 80 bytes, declared 77 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=1 size=3 slots=0 regs_local=0 regs_eval=0 bytes=5
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[113]; int f1e8; int f1ec; void fn_004a6960(void); };
struct S2 { int f0; int f4; int f8; int fc; };
extern "C" __declspec(dllimport) int InvalidateRect(int, S2 *, int);

void S1::fn_004a6960(void)
{
    S2 loc16;

    loc16.f0 = this->f1e8 + 0xf4;
    loc16.f4 = this->f1ec + 0xc9;
    loc16.f8 = this->f1e8 + 0x144;
    loc16.fc = this->f1ec + 0x188;
    InvalidateRect(this->f20, &loc16, 0);
}
