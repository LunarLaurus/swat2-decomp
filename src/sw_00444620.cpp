// 0x00444620 OPEN flags=/O2 size=139
// OPEN: DIFFERENT size differs: the object's function "?fn_00444620@S1@@QAEPAU1@XZ" is 144 bytes, declared 139 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=17 size=5 slots=0 regs_local=0 regs_eval=14 bytes=120
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[74]; int f128; int f12c; int f130; int f134; int f138; int f13c; int f140; int f144; int f148; int f14c; int f150; int f154; int unk158; int unk15c; int unk160; int unk164; int unk168; int f16c; int f170; int unk174; int unk178; int unk17c; int f180; int f184; S1 *fn_00444620(void); };

S1 *S1::fn_00444620(void)
{
    this->f128 = 0x3c;
    this->f13c = 3;
    this->f144 = 3;
    this->f140 = 3;
    this->f148 = 3;
    this->f12c = 0x78;
    this->f130 = 0x32;
    this->f134 = 0x50;
    this->f16c = 0x2d;
    this->f170 = 0;
    this->f138 = 0x2d;
    this->f14c = 0x3c;
    this->f150 = 0x5a;
    this->f154 = 3;
    this->f180 = 0;
    this->f184 = 0;
    return this;
}
