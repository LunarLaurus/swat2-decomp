// 0x00435960 OPEN flags=/O2 size=68
// OPEN: DIFFERENT size differs: the object's function "?fn_00435960@S1@@QAEPAU1@XZ" is 64 bytes, declared 68; DISTANCE order=11 size=4 slots=0 regs_local=0 regs_eval=2 bytes=24
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; S1 *fn_00435960(void); };
struct S2 { int fn_0045a830(int, int); };
struct S3 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d94;
extern S2 *g_005d23e8;
extern S3 *g_005d2fe0;

S1 *S1::fn_00435960(void)
{
    int v0;

    if (this) {
        v0 = (int)this + 4;
        goto L0043596e;
    }
    v0 = 0;
L0043596e:
    this->f1c = g_005d23e8->fn_0045a830(v0, 1);
    g_005d2fe0->fn_00512a40(((int (*)(void))g_00541d94)(), this->f20, 1, this->f1c, 0, 0);
    return this;
}
