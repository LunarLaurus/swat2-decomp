// 0x0047fff0 OPEN flags=/O2 size=240
// OPEN: DIFFERENT size differs: the object's function "?fn_0047fff0@S2@@QAEXXZ" is 144 bytes, declared 240; DISTANCE order=34 size=96 slots=0 regs_local=14 regs_eval=0 bytes=99
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int f0; int unk4[18]; S4 *f4c; int unk50; int unk54; S3 *f58; int unk5c; int unk60; int unk64; int unk68; int f6c; int f70; void fn_0047fff0(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_0054a098;
int fn_005273d0(int);
int fn_005275cc(void);
int fn_005275f0(void);
int fn_00527824(void);
int fn_00527890(void);
int __stdcall fn_00527ba2(int, int);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S2::fn_0047fff0(void)
{
    S2 *v0;
    S3 *v1;
    int v2;
    int v3;
    S4 *v5;
    S1 *v6;

    v0 = this;
    this->f0 = (int)&g_0054a098;
    v1 = this->f58;
    if (v1) {
        v1->vf1(1);
        this->f58 = 0;
    }
    ReleaseCapture();
    v2 = this->f70;
    if (v2) {
        if (v2 > 0) {
            v3 = 0;
            do {
                fn_005273d0(((int *)this->f6c)[v3]);
                v3 = v3 + 1;
            } while (v3 < v2);
        }
        fn_00527ba2(0, -1);
    }
    v5 = this->f4c;
    if (v5) {
        v5->vf1(1);
    }
    v6 = (S1 *)((int)this + 0x5c);
    this->f4c = 0;
    fn_00527890();
    fn_005275f0();
    fn_005275cc();
    v6->f0 = (int)&g_00546288;
    fn_00527890();
    v6->f0 = (int)&g_00541ed0;
    fn_00527824();
}
