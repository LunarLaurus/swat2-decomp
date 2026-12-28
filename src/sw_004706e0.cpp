// 0x004706e0 OPEN flags=/O2 size=51
// OPEN: DIFFERENT size differs: the object's function "?fn_004706e0@S2@@QAEXH@Z" is 48 bytes, declared 51; DISTANCE order=16 size=3 slots=0 regs_local=4 regs_eval=3 bytes=46
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S1 *f4; int f8; void fn_004706e0(int); };

void S2::fn_004706e0(int p1)
{
    unsigned short v0;

    if (this->f8 <= 0) {
        return;
    }
    v0 = 0;
    do {
        if (this->f4->f0 == p1) {
            return;
        }
    } while (++v0 < this->f8);
}
