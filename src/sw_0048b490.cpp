// 0x0048b490 OPEN flags=/O2 size=28
// OPEN: DIFFERENT size differs: the object's function "?fn_0048b490@S1@@QAEXH@Z" is 32 bytes, declared 28 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=11 size=4 slots=0 regs_local=0 regs_eval=0 bytes=17
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_0048b490(int); };
int fn_00527830(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S1::fn_0048b490(int p1)
{
    fn_00527830();
    InvalidateRect(this->f20, 0, 0);
}
