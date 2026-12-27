// 0x00407bd0 OPEN flags=/O2 size=43
// OPEN: DIFFERENT size differs: the object's function "?fn_00407bd0@S1@@QAEXHH@Z" is 48 bytes, declared 43 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=11 size=5 slots=0 regs_local=0 regs_eval=0 bytes=29
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[24]; int f60; int fn_00407b70(int); void fn_00407bd0(int, int); };
extern int g_005d2090;
int __stdcall fn_0052764a(S1 *, int);

void S1::fn_00407bd0(int p1, int p2)
{
    if (fn_0052764a(this, 0)) {
        this->fn_00407b70(p2);
        this->f60 = p1;
    }
}
