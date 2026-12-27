// 0x004e3620 OPEN flags=/O2 size=69
// OPEN: DIFFERENT size differs: the object's function "?fn_004e3620@S1@@QAEXXZ" is 64 bytes, declared 69; DISTANCE order=4 size=5 slots=0 regs_local=0 regs_eval=0 bytes=22
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[515]; int f830; void fn_004e3620(void); };
int __stdcall fn_00527770(int);
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S1::fn_004e3620(void)
{
    this->f830 = 7;
    fn_00527770(0x8b);
    fn_005278c0(0);
    fn_00527770(0x8c);
    fn_005278c0(1);
    InvalidateRect(this->f20, 0, 1);
}
