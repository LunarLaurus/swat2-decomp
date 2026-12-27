// 0x00408400 MATCH flags=/O2 size=60
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual char vf7(int); int unk4; int unk8; int fc; int f10; int f14; char fn_00408400(int); };
int fn_004ce370(int, int, int, int);

char S1::fn_00408400(int p1)
{
    int v0;
    int v1;
    char v2;

    v0 = this->fc;
    v1 = this->f10;
    if (v2 = this->vf7(p1)) {
        this->f14 = fn_004ce370(v0, v1, this->fc, this->f10);
    }
    return v2;
}
