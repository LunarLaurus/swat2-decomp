// 0x0043cd30 OPEN flags=/O2 size=214
// OPEN: DIFFERENT size differs: the object's function "?fn_0043cd30@S4@@QAEXH@Z" is 160 bytes, declared 214; DISTANCE order=35 size=54 slots=0 regs_local=17 regs_eval=1 bytes=125
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; int f8; int unkc; int f10; };
struct S2 { int unk0[86]; int f158; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; };
struct S4 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int fn_0043c7a0(int); void fn_0043cd30(int); };
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00545d20;
extern int g_00545d28;

void S4::fn_0043cd30(int p1)
{
    S4 *v0;
    int v1;
    int v2;
    S3 *v3;
    S1 loc20;

    v0 = this;
    this->fn_0043c7a0(p1);
    loc20.f10 = 0;
    this->f0 = (int)&g_00545d28;
    this->f4 = (int)&g_00545d20;
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc20);
    this->f1c = 0;
    this->f20 = 0;
    ((S2 * (*)(void))g_00541cfc)();
    v1 = ((int (*)(void))g_00541d10)();
    p1 = v1;
    if (v1 > 0) {
        v2 = 0;
        for (;;) {
            v3 = ((S3 * (__stdcall *)(int))g_00541d14)(v2);
            if (v3->vf5() == 0xc) {
                if (((int (*)(int, int, int, int))g_00541d1c)(loc20.f0, loc20.f4, v3->f10, v3->f14) >= -1) {
                    goto L0043cde6;
                }
                this->f1c = v3->f10;
                this->f20 = v3->f14;
            }
L0043cde6:
            if ((v2 + 1) >= p1) {
                break;
            }
            v2 = v2 + 1;
        }
    }
}
