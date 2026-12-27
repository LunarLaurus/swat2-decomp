// 0x0046c380 OPEN flags=/O2 size=58
// OPEN: DIFFERENT size differs: the object's function "?fn_0046c380@S1@@QAEHH@Z" is 64 bytes, declared 58 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=12 size=6 slots=0 regs_local=0 regs_eval=0 bytes=22
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[21]; int f54; int fn_0046c380(int); };
extern int g_00541ac8;
int __stdcall fn_00527c8c(int);
int __stdcall fn_00527c92(int, int, int);

int S1::fn_0046c380(int p1)
{
    if (!((int (*)(void))g_00541ac8)() || (this->f54 != 0)) {
        return fn_00527c8c(p1);
    }
    fn_00527c92(0, 0x4d2, 0);
    return 0;
}
