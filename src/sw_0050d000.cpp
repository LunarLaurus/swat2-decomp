// 0x0050d000 OPEN flags=/O2 size=60
// OPEN: DIFFERENT byte 0 (address 0x0050d000) differs; DISTANCE order=14 size=0 slots=0 regs_local=4 regs_eval=2 bytes=45
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[220]; S1 *f370; int f374; int fn_0050d000(int); };
int __stdcall fn_00527614(int, int);

int S2::fn_0050d000(int p1)
{
    int v0;
    int v1;
    S1 *v2;

    v0 = this->f374;
    if (v0 <= 0) {
        goto L0050d024;
    }
    v1 = 0;
    v2 = this->f370;
L0050d018:
    if (p1 == v2->f0) {
    } else {
        v1 = v1 + 1;
        if (v1 < v0) {
            v2 = (S1 *)((int)v2 + 4);
            goto L0050d018;
        }
L0050d024:
        v1 = fn_00527614(this->f374, p1);
    }
    return v1;
}
