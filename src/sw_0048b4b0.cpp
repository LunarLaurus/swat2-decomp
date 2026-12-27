// 0x0048b4b0 OPEN flags=/O2 size=41
// OPEN: DIFFERENT size differs: the object's function "?fn_0048b4b0@S1@@QAEXHHH@Z" is 48 bytes, declared 41 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=10 size=7 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[17]; int f44; int f48; void fn_0048b4b0(int, int, int); };
int fn_005027a0(void);
int __stdcall fn_00502f70(S1 *, int);
int fn_00527830(void);

void S1::fn_0048b4b0(int p1, int p2, int p3)
{
    fn_00527830();
    if ((this->f44 == 0) && this->f48) {
        fn_00502f70(this, 2);
        fn_005027a0();
    }
}
