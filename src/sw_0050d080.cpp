// 0x0050d080 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_0050d080@S2@@QAEHH@Z" is 64 bytes, declared 60 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=18 size=4 slots=0 regs_local=3 regs_eval=2 bytes=48
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[220]; S1 *f370; int f374; int fn_0050d080(int); };
int __stdcall fn_00527620(int, int);

int S2::fn_0050d080(int p1)
{
    int v0;
    int v1;
    S1 *v2;
    int v4;

    v0 = this->f374;
    if (v0 <= 0) {
        v4 = 0;
    } else {
        v1 = 0;
        v2 = this->f370;
L0050d098:
        if (p1 != v2->f0) {
            v1 += 1;
            if (v1 < v0) {
                v2 = (S1 *)((int)v2 + 4);
                goto L0050d098;
            }
            return v1;
        }
        v4 = fn_00527620(v1, 1);
    }
    return v4;
}
