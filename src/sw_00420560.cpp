// 0x00420560 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_00420560@S2@@QAEPAU1@XZ" is 64 bytes, declared 60 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=6 size=4 slots=0 regs_local=0 regs_eval=0 bytes=25
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S3 *f4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; S4 *f20; };
struct S2 { int unk0; int unk4; int f8; S5 *fc; S2 *fn_00420560(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S4 { int fn_005210f0(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); };

S2 *S2::fn_00420560(void)
{
    S1 *v0 = this->f8 ? (S1 *)(this->f8 - 4) : 0;

    v0->f14 = v0->f20->fn_005210f0();
    if (v0->f14) {
        ((int (*)(void))v0->f4->f18)();
        return this;
    }
    if (this->fc) {
        this->fc->vf7();
    }
    return this;
}
