// 0x0043edd0 OPEN flags=/O2 size=109
// OPEN: DIFFERENT size differs: the object's function "?fn_0043edd0@S1@@QAEHXZ" is 80 bytes, declared 109; DISTANCE order=30 size=29 slots=0 regs_local=2 regs_eval=0 bytes=68
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; S2 *fc; S2 *f10; int fn_0043edd0(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00546088;
extern int g_00546090;

int S1::fn_0043edd0(void)
{
    int v0;

    this->f0 = (int)&g_00546090;
    this->f4 = (int)&g_00546088;
    if (!this->fc) {
        v0 = 0;
    } else {
        v0 = this->fc->vf1(1);
        this->fc = 0;
    }
    if (!this->f10) {
        this->f8 = 0;
    } else {
        v0 = this->f10->vf1(1);
        this->f10 = 0;
        this->f8 = 0;
    }
    this->f0 = (int)&g_00541ed0;
    return v0;
}
