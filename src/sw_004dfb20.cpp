// 0x004dfb20 MATCH flags=/O2 size=67
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[550]; S3 *f898; S2 *fn_004dfb20(int); };
struct S2 { int unk0; int f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); virtual S2 *vf11(int); };

S2 *S1::fn_004dfb20(int p1)
{
    S2 *v1;
    int v0 = 0;

    for (; v0 < this->f898->vf10(); v0++) {
        if ((v1 = this->f898->vf11(v0))->f4 == p1) {
            return v1;
        }
    }
    return 0;
}
