// 0x0041fa00 MATCH flags=/O2 size=71
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); S4 *f4; S3 *f8; S2 *fc; int unk10; int unk14; int f18; int f1c; int fn_0041fa00(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int fn_0041ee50(void); };
struct S4 { S5 *fn_00442850(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; S6 *f10; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

int S1::fn_0041fa00(void)
{
    this->f4->fn_00442850()->f10->f14 = 0xd1;
    if (this->fc) {
        this->fc->vf1(1);
        this->fc = 0;
    }
    this->f18 = this->f8->f1c;
    this->f1c = this->f8->f20;
    this->f8->fn_0041ee50();
    return this->vf7();
}
