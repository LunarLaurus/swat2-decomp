// 0x00442d80 OPEN flags=/O2 /GX size=208
// OPEN: DIFFERENT size differs: the object's function "?fn_00442d80@S1@@QAEXXZ" is 224 bytes, declared 208 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=62 size=16 slots=0 regs_local=20 regs_eval=8 bytes=161
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(S2 *); int unk4[17]; int f48; int f4c; int unk50[43]; int ffc; int unk100; int unk104; S3 *f108; S4 *f10c; S5 *f110; S6 *f114; void fn_00442d80(void); };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(void); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int, int, int); };

void S1::fn_00442d80(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 loc16;

    if (this->ffc == 0) {
        this->f108->vf12(this->f48 - 0x18, this->f4c);
        this->f10c->vf12(this->f48, this->f4c + 0xc);
        v0 = this->f48;
        v1 = this->f4c;
        this->f110->vf12();
        this->f114->vf12(0, 0, v0 + 0x18, v1);
        return;
    }
    this->vf6(&loc16);
    this->f108->vf12(loc16.f0, loc16.f4);
    this->f10c->vf12(loc16.f8, loc16.f4);
    v2 = loc16.fc;
    v3 = loc16.f0;
    this->f110->vf12();
    this->f114->vf12(loc16.f0, loc16.f4, v3, v2);
}
