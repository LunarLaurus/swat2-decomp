// 0x0045d190 OPEN flags=/O2 size=56
// OPEN: DIFFERENT size differs: the object's function "?fn_0045d190@S1@@QAEXXZ" is 64 bytes, declared 56 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=6 size=8 slots=0 regs_local=0 regs_eval=0 bytes=2
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_0045d190(void); };
struct S2 { int f0; int f4; int f8; int fc; };
extern "C" __declspec(dllimport) int InvalidateRect(int, S2 *, int);

void S1::fn_0045d190(void)
{
    S2 loc16;

    loc16.f0 = 0x41;
    loc16.f4 = 0x1e;
    loc16.f8 = 0x8c;
    loc16.fc = 0x28;
    InvalidateRect(this->f20, &loc16, 1);
}
