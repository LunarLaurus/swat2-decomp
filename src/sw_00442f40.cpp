// 0x00442f40 MATCH flags=/O2 size=39
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int unk0[65]; int f104; void fn_00442f40(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(void); };

void S2::fn_00442f40(void)
{
    S1 *v0;
    int v1;

    if (this->f104) {
        v0 = (S1 *)(0x108 + (int)this);
        for (v1 = 4; v1 != 0; v1--, v0 = (S1 *)((int)v0 + 4)) {
            v0->f0->vf11();
        }
    }
}
