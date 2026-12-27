// 0x00442f10 MATCH flags=/O2 size=39
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int unk0[65]; int f104; void fn_00442f10(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); };

void S2::fn_00442f10(void)
{
    S1 *v2;
    int v1;

    if (this->f104) {
        v2 = (S1 *)((int)this + 0x108);
        for (v1 = 4; v1 != 0; v2 = (S1 *)((int)v2 + 4), v1--) {
            v2->f0->vf10();
        }
    }
}
