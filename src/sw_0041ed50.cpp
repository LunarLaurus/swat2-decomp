// 0x0041ed50 OPEN flags=/O2 size=254
// OPEN: DIFFERENT size differs: the object's function "?fn_0041ed50@S1@@QAEXXZ" is 128 bytes, declared 254; DISTANCE order=47 size=126 slots=0 regs_local=2 regs_eval=0 bytes=94
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int f10; void fn_0041ed50(void); };
struct S2 { int fn_0041f820(S1 *); int fn_00420160(S1 *, int, int); };
struct S3 { char fn_00479ff0(void); };
S2 *fn_005272b0(int);

void S1::fn_0041ed50(void)
{
    int v0;
    S2 *v1;
    S2 *v3;
    S2 *v5;

    v1 = 0;
    if (this->f8->fn_00479ff0()) {
        this->f10 = !(v1 = fn_005272b0(0x24)) ? 0 : v1->fn_0041f820(this);
        return;
    }
    if (v3 = fn_005272b0(0x1c)) {
        v5 = fn_005272b0(0x24);
        v0 = v3->fn_00420160(this, (unsigned char)(unsigned int)(v5 ? v5->fn_0041f820(this) : 0), 1);
        v1 = (S2 *)1;
    } else {
        v0 = 0;
    }
    this->f10 = v0;
}
