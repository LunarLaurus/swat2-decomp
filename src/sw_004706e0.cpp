// 0x004706e0 OPEN flags=/O2 size=51
// OPEN: DIFFERENT size differs: the object's function "?fn_004706e0@S2@@QAEHH@Z" is 48 bytes, declared 51; DISTANCE order=19 size=3 slots=0 regs_local=1 regs_eval=5 bytes=43
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0; S1 *f4; int f8; int fn_004706e0(int); };

int S2::fn_004706e0(int p1)
{
    int v1;
    S1 *v2;
    int v3;
    S1 *v4;

    v2 = this->f4;
    v1 = this->f8;
    if (v1 <= 0) {
        v4 = v2;
        v3 = 0;
        goto L00470700;
    }
    for (v3 = 0; v3 < v1; v3 = v3 + 1, v2 = v4) {
        v4 = (S1 *)((int)v2 + 4);
        if (v2->f0 == p1) {
            goto L00470700;
        }
    }
L00470700:
    if (v3 != v1) {
        return v3;
    }
    return -1;
}
