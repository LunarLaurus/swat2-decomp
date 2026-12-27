// 0x00419b60 OPEN flags=/O2 size=135
// OPEN: DIFFERENT size differs: the object's function "?fn_00419b60@S1@@QAEXH@Z" is 96 bytes, declared 135; DISTANCE order=21 size=39 slots=0 regs_local=1 regs_eval=0 bytes=76
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; S2 *f2c; void fn_00419b60(int); };
struct S2 { int fn_00407a90(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { S3 *fn_00419ce0(int); };
struct S5 { int fn_0051ad80(int); };
extern S5 *g_005d313c;
S4 *fn_005272b0(int);

void S1::fn_00419b60(int p1)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S3 *v3;

    v0 = this->f2c;
    if (v0) {
        v0->fn_00407a90();
    }
    g_005d313c->fn_0051ad80(this->f28);
    this->f28 = 0;
    v1 = this->fc;
    if (v1) {
        v1->vf1(1);
    }
    v2 = fn_005272b0(0x14);
    if (v2) {
        v3 = v2->fn_00419ce0((int)this - 4);
    } else {
        v3 = 0;
    }
    this->fc = v3;
}
