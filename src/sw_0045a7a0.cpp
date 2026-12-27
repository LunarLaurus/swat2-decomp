// 0x0045a7a0 OPEN flags=/O2 size=136
// OPEN: DIFFERENT size differs: the object's function "?fn_0045a7a0@S1@@QAEHXZ" is 80 bytes, declared 136; DISTANCE order=35 size=56 slots=0 regs_local=1 regs_eval=0 bytes=60
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; int fn_0045a7a0(void); int fn_00470490(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00547be0;
extern int g_005d23e8;
int fn_00527794(void);
S2 *fn_00527b78(void);

int S1::fn_0045a7a0(void)
{
    S2 *v0;

    this->f0 = (int)&g_00547be0;
    if (this->f10) {
        do {
            v0 = fn_00527b78();
            if (v0) {
                v0->vf1(1);
            }
        } while (this->f10 != 0);
    }
    g_005d23e8 = 0;
    fn_00527794();
    return this->fn_00470490();
}
