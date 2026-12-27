// 0x0043edd0 OPEN flags=/O2 size=109
// OPEN: DIFFERENT size differs: the object's function "?fn_0043edd0@S1@@QAEHXZ" is 80 bytes, declared 109; DISTANCE order=31 size=29 slots=0 regs_local=3 regs_eval=0 bytes=68
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; S2 *fc; S2 *f10; int fn_0043edd0(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_00546088;
extern int g_00546090;

int S1::fn_0043edd0(void)
{
    S2 *v0;
    int v1;
    S2 *v2;
    int v3;

L0043edd0:
    this->f0 = (int)&g_00546090;
    this->f4 = (int)&g_00546088;
    v0 = this->fc;
    if (!v0) {
        v1 = 0;
        goto L0043ee12;
    }
L0043ee08:
    this->fc = 0;
    v1 = v0->vf1(1);
L0043ee12:
    v2 = this->f10;
    if (!v2) {
        v3 = v1;
        goto L0043ee23;
    }
L0043ee19:
    this->f10 = 0;
    v3 = v2->vf1(1);
L0043ee23:
    this->f8 = 0;
    this->f0 = (int)&g_00541ed0;
    return v3;
}
