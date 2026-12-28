// 0x0050d000 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_0050d000@S2@@QAEHH@Z" is 64 bytes, declared 60 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=13 size=4 slots=0 regs_local=2 regs_eval=5 bytes=33
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[220]; S1 *f370; int f374; int fn_0050d000(int); };
int __stdcall fn_00527614(int, int);

int S2::fn_0050d000(int p1)
{
    int v4;
    int v3;
    S1 *v2;

    if (this->f374 <= (v3 = 0)) {
        goto L0050d024;
    }
    v2 = this->f370;
L0050d018:
    if (p1 == v2->f0) {
        goto L0050d037;
    }
    if (++v3 < this->f374) {
        v4 = (int)(v2 = (S1 *)(4 + v4));
        goto L0050d018;
    }
L0050d024:
L0050d037:
    return fn_00527614(this->f374, p1);
}
