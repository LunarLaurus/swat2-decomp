// 0x005163b0 OPEN flags=/O2 size=117
// OPEN: DIFFERENT size differs: the object's function "?fn_005163b0@S1@@QAEXXZ" is 80 bytes, declared 117; DISTANCE order=30 size=37 slots=0 regs_local=1 regs_eval=0 bytes=67
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S2 *f8; void fn_005163b0(void); int fn_00516550(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
S1 *fn_005272b0(int);

void S1::fn_005163b0(void)
{
    S1 *v0;
    int v1;

    if (this->f8->f10 == 0) {
        if (v0 = fn_005272b0(0x18)) {
            v1 = v0->fn_00516550(!this->f8 ? 0 : (int)this->f8 - 4);
        }
        this->f8->f10 = 0;
    }
}
