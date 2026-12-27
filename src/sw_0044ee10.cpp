// 0x0044ee10 OPEN flags=/O2 size=46
// OPEN: DIFFERENT size differs: the object's function "?fn_0044ee10@S1@@QAEXHHH@Z" is 48 bytes, declared 46 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=12 size=2 slots=0 regs_local=0 regs_eval=0 bytes=24
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[173]; int f2b4; void fn_0044ee10(int, int, int); };
int __stdcall fn_0051bbb0(int);
int fn_00527830(void);

void S1::fn_0044ee10(int p1, int p2, int p3)
{
    if (this->f2b4) {
        fn_0051bbb0(this->f2b4);
        this->f2b4 = 0;
    }
    fn_00527830();
}
