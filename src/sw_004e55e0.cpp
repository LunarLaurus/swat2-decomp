// 0x004e55e0 OPEN flags=/O2 size=83
// OPEN: DIFFERENT size differs: the object's function "?fn_004e55e0@S2@@QAEXH@Z" is 96 bytes, declared 83 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=11 size=13 slots=0 regs_local=10 regs_eval=4 bytes=65
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[92]; int f170; void fn_004e55e0(int); };

void S2::fn_004e55e0(int p1)
{
    S1 *v1;
    int v2;
    int v4;
    int v5;
    int v6;

    if (this->f170 <= 0) {
        v5 = 0;
        goto L004e5622;
    }
    v5 = 0;
    v1 = (S1 *)((int)this + 0x80);
    v6 = 0;
    for (v2 = 0; v2 < this->f170; v2 = v2 + 1, v1 = (S1 *)((int)v1 + 4)) {
        v4 = v1->f0;
        if (v6) {
            *(int *)((char *)v1 - 4) = v4;
            goto L004e5614;
        }
        if (v4 != p1) {
            goto L004e5614;
        }
        v5 = 1;
        v6 = 1;
L004e5614:
        ;
    }
L004e5622:
    if (v5) {
        this->f170 -= 1;
    }
}
