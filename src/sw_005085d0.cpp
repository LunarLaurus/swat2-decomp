// 0x005085d0 OPEN flags=/O2 size=77
// OPEN: DIFFERENT size differs: the object's function "?fn_005085d0@S1@@QAEHPAUS2@@@Z" is 64 bytes, declared 77; DISTANCE order=12 size=13 slots=0 regs_local=2 regs_eval=0 bytes=44
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[269]; S2 *f434; int fn_005084e0(void); int fn_005085d0(S2 *); };
struct S2 { int fn_00442aa0(int); };
int __stdcall fn_0052764a(S2 *, int);
int __stdcall fn_00527656(int);

int S1::fn_005085d0(S2 *p1)
{
    int v1 = fn_0052764a(p1, 0);

    if (v1 && (p1 == this->f434)) {
        this->f434 = 0;
        this->fn_005084e0();
    }
    return p1->fn_00442aa0(v1);
}
