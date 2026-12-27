// 0x005152c0 OPEN flags=/O2 size=37
// OPEN: DIFFERENT size differs: the object's function "?fn_005152c0@S1@@QAEHH@Z" is 32 bytes, declared 37; DISTANCE order=6 size=5 slots=0 regs_local=3 regs_eval=1 bytes=19
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_005152c0(int); };
int __stdcall fn_0052764a(int, int);
int __stdcall fn_00527656(int);

int S1::fn_005152c0(int p1)
{
    int v1;
    int v0;

    if (v0 = fn_0052764a(p1, 0)) {
        v1 = fn_00527656(v0);
    }
    return v0;
}
