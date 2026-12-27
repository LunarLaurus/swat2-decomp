// 0x004140a0 OPEN flags=/O2 size=163
// OPEN: DIFFERENT size differs: the object's function "?fn_004140a0@S1@@QAEPAUS2@@XZ" is 176 bytes, declared 163 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=16 size=13 slots=0 regs_local=17 regs_eval=4 bytes=111
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S5 *f8; S3 *fc; int unk10; int unk14; S3 *f18; S2 *fn_004140a0(void); };
struct S2 { int unk0[56]; S3 *fe0; S3 *fe4; S3 *fe8; S3 *fec; int ff0; int ff4; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { int unk0[87]; S2 *f15c; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern S4 *g_005d2fa0;

S2 *S1::fn_004140a0(void)
{
    S4 *v1;
    S2 *v2;

    if (this->fc) {
        this->fc->vf1(1);
    }
    this->fc = 0;
    this->f18 = 0;
    if ((v2 = (v1 = g_005d2fa0)->f15c)->fe0) {
        v2->ff0 = 1;
        v2->fe0 = 0;
        this->f8->f14 = 1;
        return v2;
    }
    if (v2->fe4) {
        v2->ff4 = 1;
        v2->fe4 = 0;
        this->f8->f14 = 1;
        return v2;
    }
    if (v2->fe8) {
        v2->ff0 = 1;
        v2->fe8 = 0;
        this->f8->f14 = 1;
        return v2;
    }
    if (v2->fec) {
        v2->ff4 = 1;
        v2->fec = 0;
    }
    this->f8->f14 = 1;
    return v2;
}
