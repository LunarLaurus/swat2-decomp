// 0x00401020 OPEN flags=/O2 size=90
// OPEN: DIFFERENT size differs: the object's function "?fn_00401020@@YAPAUS1@@PAUS2@@HH@Z" is 96 bytes, declared 90 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=36 size=6 slots=0 regs_local=0 regs_eval=2 bytes=79
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
struct S2 { int unk0[101]; S3 *f194; };
struct S3 { int unk0; int f4; int f8; };

S1 *fn_00401020(S2 *p1, int p2, int p3)
{
    S1 *v4;
    int v2 = 0;

    for (; v2 < p1->f194->f8; v2++) {
        if ((v4 = (S1 *)((int *)p1->f194->f4)[v2])->vf5() == 9) {
            if (v4->vf6(p2, p3) != 0) {
                return v4;
            }
        }
    }
    return 0;
}
