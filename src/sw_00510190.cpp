// 0x00510190 OPEN flags=/O2 size=169
// OPEN: DIFFERENT size differs: the object's function "?fn_00510190@S1@@QAEXHH@Z" is 96 bytes, declared 169; DISTANCE order=30 size=73 slots=0 regs_local=8 regs_eval=1 bytes=84
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[157]; int f274; int f278; void fn_00510190(int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int fc; };
int fn_005275de(void);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S1::fn_00510190(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    S2 *v3;

    v0 = this->f278;
    if (v0 > 0) {
        v1 = 0;
        do {
            v2 = this->f274;
            v3 = (S2 *)((int *)v2)[v1];
            if (v3->vf5() == p2) {
                if ((char)!_mbscmp(v3->fc, p1) != 0) {
                    fn_005275de();
                    goto L0051020f;
                }
            }
            v1 = v1 + 1;
        } while (v1 < v0);
    }
    fn_005275de();
L0051020f:
    ;
}
