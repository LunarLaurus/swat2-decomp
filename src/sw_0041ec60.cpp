// 0x0041ec60 OPEN flags=/O2 size=228
// OPEN: DIFFERENT size differs: the object's function "?fn_0041ec60@S1@@QAEPAU1@HHH@Z" is 192 bytes, declared 228; DISTANCE order=37 size=36 slots=0 regs_local=3 regs_eval=11 bytes=170
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int unk28; int f2c; S1 *fn_0041ec60(int, int, int); int fn_0043eda0(int); };
struct S2 { int unk0[87]; int f15c; int f160; };
extern int g_00541d1c;
extern int g_00543640;
extern int g_00543648;

S1 *S1::fn_0041ec60(int p1, int p2, int p3)
{
    int v1;
    int v2;
    int v3;

    this->fn_0043eda0(p1);
    this->f0 = (int)&g_00543648;
    this->f4 = (int)&g_00543640;
    this->f24 = 0;
    v3 = ((int (*)(int, int, int, int))g_00541d1c)(p2, p3, this->f8->f15c, this->f8->f160);
    v1 = 1;
    for (;;) {
        // STAND-IN: unknown type, value read or written at +0x15c, the structure is unknown
        // STAND-IN: unknown type, value read or written at +0x160, the structure is unknown
        v2 = ((int (*)(int, int, int, int))g_00541d1c)(p2, p3, *(int *)((char *)((int)this->f8 + v1 * 8) + 348), *(int *)((char *)((int)this->f8 + v1 * 8) + 352));
        if (v3 <= v2) {
        } else {
            this->f24 = v1;
            v3 = v2;
        }
        if ((v1 + 1) >= 8) {
            break;
        }
        v1 += 1;
    }
    // STAND-IN: unknown type, value read or written at +0x15c, the structure is unknown
    this->f1c = *(int *)((char *)((int)this->f8 + this->f24 * 8) + 348);
    // STAND-IN: unknown type, value read or written at +0x160, the structure is unknown
    this->f20 = *(int *)((char *)((int)this->f8 + this->f24 * 8) + 352);
    if (p2 < this->f1c) {
        this->f2c = 1;
    } else {
        this->f2c = -1;
    }
    return this;
}
