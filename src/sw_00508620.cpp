// 0x00508620 OPEN flags=/O2 size=43
// OPEN: DIFFERENT size differs: the object's function "?fn_00508620@S1@@QAEXH@Z" is 32 bytes, declared 43; DISTANCE order=11 size=11 slots=0 regs_local=0 regs_eval=2 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[130]; S2 *f208; void fn_00508620(int); };
struct S2 { S2 *f0; int unk4; int f8; };

void S1::fn_00508620(int p1)
{
    S2 *v1;
    S2 *v0;

    if (this->f208) {
        v0 = this->f208;
        while ((p1 != v0->f8) && ((v1 = v0->f0) != 0) ? 1 : 0) {
            v0 = v1;
        }
        return;
    }
}
