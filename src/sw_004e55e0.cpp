// 0x004e55e0 OPEN flags=/O2 size=83
// OPEN: DIFFERENT size differs: the object's function "?fn_004e55e0@S2@@QAEHH@Z" is 96 bytes, declared 83 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=37 size=13 slots=0 regs_local=6 regs_eval=1 bytes=70
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[92]; int f170; int fn_004e55e0(int); };

int S2::fn_004e55e0(int p1)
{
    int v0;
    int v2;
    S1 *v1;
    int v3;

    if (this->f170 <= 0) {
        v0 = 0;
        goto L004e5622;
    }
    v2 = 0;
    v0 = 0;
    v3 = 0;
    v1 = (S1 *)((int)this + 0x80);
L004e55fe:
    if (v3) {
        *(int *)((char *)v1 - 4) = v1->f0;
        goto L004e5614;
    }
    if (v1->f0 == p1) {
        v0 = 1;
        v3 = 1;
    }
L004e5614:
    v2 += 1;
    if (v2 < this->f170) {
        v1 = (S1 *)((int)v1 + 4);
        goto L004e55fe;
    }
L004e5622:
    if (v0) {
        this->f170 -= 1;
    }
    return v0;
}
