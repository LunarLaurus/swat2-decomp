// 0x004b7350 MATCH flags=/O2 size=55
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[9]; S1 *f24; int f28; S2 *fn_004b7350(S3 *); int fn_00527854(int); };
struct S3 { unsigned int f0; };

S2 *S2::fn_004b7350(S3 *p1)
{
    if (((int)this->f24 + 4) > (unsigned int)this->f28) {
        this->fn_00527854((int)this->f24 - this->f28 + 4);
    }
    p1->f0 = this->f24->f0;
    this->f24 = (S1 *)((int)this->f24 + 4);
    return this;
}
