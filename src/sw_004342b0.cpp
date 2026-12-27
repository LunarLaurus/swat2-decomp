// 0x004342b0 OPEN flags=/O2 size=40
// OPEN: DIFFERENT size differs: the object's function "?fn_004342b0@S1@@QAEPAU1@XZ" is 48 bytes, declared 40 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=11 size=8 slots=0 regs_local=0 regs_eval=0 bytes=28
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S1 *fn_004342b0(void); };
struct S2 { int unk0; int unk4; int f8; };
int fn_004a9140(int, int);
int fn_00524fb0(void);

S1 *S1::fn_004342b0(void)
{
    int v0 = fn_00524fb0();

    if (v0) {
        fn_004a9140(v0, this->f18->f8);
    }
    this->vf9();
    return this;
}
