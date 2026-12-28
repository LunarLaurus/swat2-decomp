// 0x0047aea0 OPEN flags=/O2 size=117
// OPEN: DIFFERENT size differs: the object's function "?fn_0047aea0@S1@@QAEXXZ" is 80 bytes, declared 117; DISTANCE order=21 size=37 slots=0 regs_local=1 regs_eval=0 bytes=68
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S2 *f8; int fn_004204b0(int); void fn_0047aea0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
S1 *fn_005272b0(short);

void S1::fn_0047aea0(void)
{
    S2 *v0;
    S1 *v2;
    int v1;

    if (this->f8->f10 == 0) {
        if (v2 = fn_005272b0(0x18)) {
            v0 = this->f8;
            v1 = v2->fn_004204b0(v0 ? (int)v0 - 4 : 0);
        }
        this->f8->f10 = 0;
    }
}
