// 0x00439c10 OPEN flags=/O2 size=123
// OPEN: DIFFERENT size differs: the object's function "?fn_00439c10@S1@@QAEXH@Z" is 80 bytes, declared 123; DISTANCE order=17 size=43 slots=0 regs_local=1 regs_eval=0 bytes=64
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; void fn_00439c10(int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { S2 *fn_00439130(int); };
struct S4 { int fn_0051ad80(int); };
extern S4 *g_005d313c;
S3 *fn_005272b0(int);

void S1::fn_00439c10(int p1)
{
    S2 *v0;
    S3 *v1;
    S2 *v2;

    g_005d313c->fn_0051ad80(this->f28);
    this->f28 = 0;
    v0 = this->fc;
    if (v0) {
        v0->vf1(1);
    }
    v1 = fn_005272b0(0x54);
    if (v1) {
        v2 = v1->fn_00439130((int)this - 4);
    } else {
        v2 = 0;
    }
    this->fc = v2;
}
