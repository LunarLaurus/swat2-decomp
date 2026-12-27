// 0x004a6960 OPEN flags=/O2 size=77
// OPEN: DIFFERENT size differs: the object's function "?fn_004a6960@S1@@QAEXXZ" is 80 bytes, declared 77 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=17 size=3 slots=0 regs_local=1 regs_eval=2 bytes=59
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[113]; int f1e8; int f1ec; void fn_004a6960(void); };
struct S2 { int f0; int f4; int f8; int fc; };
extern "C" __declspec(dllimport) int InvalidateRect(int, S2 *, int);

void S1::fn_004a6960(void)
{
    int v0;
    int v1;
    S2 loc16;

    v0 = this->f1e8;
    loc16.f0 = v0 + 0xf4;
    v1 = this->f1ec;
    loc16.f8 = v0 + 0x144;
    loc16.f4 = v1 + 0xc9;
    loc16.fc = v1 + 0x188;
    InvalidateRect(this->f20, &loc16, 0);
}
