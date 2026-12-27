// 0x0042b260 OPEN flags=/O2 size=155
// OPEN: DIFFERENT size differs: the object's function "?fn_0042b260@S1@@QAEHHH@Z" is 128 bytes, declared 155; DISTANCE order=37 size=27 slots=0 regs_local=1 regs_eval=0 bytes=110
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; int f18; int unk1c; int f20; int unk24; char unk28; unsigned char f29; int fn_0042b260(int, int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S3 { S2 *fn_0042b620(int, int, int); };
struct S4 { int fn_0051ad80(int); };
extern S4 *g_005d313c;
S3 *fn_005272b0(int);

int S1::fn_0042b260(int p1, int p2)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S2 *v3;

    v0 = this->fc;
    if (v0) {
        v0->vf1(1);
    }
    v1 = this->f20;
    if (v1) {
        g_005d313c->fn_0051ad80(v1);
        this->f20 = 0;
    }
    v2 = fn_005272b0(0x30);
    if (v2) {
        v3 = v2->fn_0042b620(this->f4, this->f18, p2);
    } else {
        v3 = 0;
    }
    this->fc = v3;
    this->f29 = 1;
    return v3->vf5();
}
