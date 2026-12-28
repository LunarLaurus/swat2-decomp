// 0x004706e0 OPEN flags=/O2 size=51
// OPEN: DIFFERENT size differs: the object's function "?fn_004706e0@S2@@QAEXH@Z" is 48 bytes, declared 51; DISTANCE order=18 size=3 slots=0 regs_local=7 regs_eval=0 bytes=47
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S1 *f4; int f8; void fn_004706e0(int); };

void S2::fn_004706e0(int p1)
{
    S1 *v1;
    int v0;
    unsigned short v4;

    if ((v0 = this->f8) <= 0) {
        v4 = 0;
        goto L00470700;
    }
    v1 = this->f4;
    v4 = 0;
    for (;;) {
        if (p1 == v1->f0) {
            v1 += 4;
            if (0 == v0) {
                return;
            }
            return;
        }
        if ((v4 + 1) >= v0) {
            break;
        }
        v4 += 1;
    }
    v1 = (S1 *)((int)(S1 *)((int)v1 + 4) + 4);
    v4 = v4 + 1;
L00470700:
    if (v4 == v0) {
        return;
    }
}
