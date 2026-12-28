// 0x0051aeb0 OPEN flags=/O2 size=125
// OPEN: DIFFERENT size differs: the object's function "?fn_0051aeb0@S2@@QAEHXZ" is 48 bytes, declared 125; DISTANCE order=21 size=77 slots=0 regs_local=2 regs_eval=1 bytes=24
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int fn_00500ac0(void); int fn_0051aeb0(void); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00552128;
int fn_005275de(void);
int fn_00527890(void);

int S2::fn_0051aeb0(void)
{
    S1 *v1;

    this->f0 = (int)&g_00552128;
    fn_00527890();
    v1->f0 = (int)&g_00541ed0;
    fn_005275de();
    v1->f0 = (int)&g_00546288;
    return this->fn_00500ac0();
}
