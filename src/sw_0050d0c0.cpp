// 0x0050d0c0 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_0050d0c0@S2@@QAEHH@Z" is 64 bytes, declared 60 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=18 size=4 slots=0 regs_local=3 regs_eval=2 bytes=48
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[215]; S1 *f35c; int f360; int fn_0050d0c0(int); };
int __stdcall fn_00527620(int, int);

int S2::fn_0050d0c0(int p1)
{
    int v1;
    S1 *v2;

    if (this->f360 <= 0) {
        return 0;
    }
    v2 = this->f35c;
    v1 = 0;
    for (; ; v2 = (S1 *)((int)v2 + 4)) {
        if (p1 == v2->f0) {
            return fn_00527620(v1, 1);
        }
        if (++v1 >= this->f360) {
            break;
        }
    }
    return v1;
}
