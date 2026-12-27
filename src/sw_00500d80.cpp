// 0x00500d80 OPEN flags=/O2 size=44
// OPEN: DIFFERENT size differs: the object's function "?fn_00500d80@S1@@QAEXH@Z" is 48 bytes, declared 44 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=13 size=4 slots=0 regs_local=2 regs_eval=1 bytes=26
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { void fn_00500d80(int); };
struct S2 { int fn_00500ad0(int); };
S2 *__stdcall fn_00500db0(int);

void S1::fn_00500d80(int p1)
{
    S2 *v0 = fn_00500db0(p1);

    if (fn_00500db0(p1)) {
        do {
            v0->fn_00500ad0(0);
        } while (v0 != 0);
    }
}
