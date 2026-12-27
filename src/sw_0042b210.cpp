// 0x0042b210 MATCH flags=/O2 size=76
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S4 *f8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; unsigned char f28; void fn_0042b210(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int fn_0051ad80(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern S3 *g_005d313c;

void S1::fn_0042b210(void)
{
    S2 *v0;

    if (v0 = this->fc) {
        v0->vf1(1);
    }
    if (this->f20) {
        g_005d313c->fn_0051ad80(this->f20);
        this->f20 = 0;
    }
    this->fc = 0;
    this->f8->f14 = 1;
    this->f8->f18 = 1;
    this->f28 = 1;
}
