// 0x00510240 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_00510240@S4@@QAEXH@Z" is 112 bytes, declared 124; DISTANCE order=11 size=12 slots=0 regs_local=1 regs_eval=2 bytes=89
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { int unk0[11]; int f2c; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int f4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S4 { int unk0[157]; S1 *f274; int f278; int unk27c[74]; int f3a4; void fn_00510240(int); };
extern int g_00541ca0;
extern int g_00541cdc;
int __stdcall fn_00527614(int, S3 *);
int __stdcall fn_00527620(int, int);

void S4::fn_00510240(int p1)
{
    int v0;
    int v1;
    S1 *v2;
    S3 *v3;

    v0 = this->f278;
    if (v0 <= 0) {
        goto L005102b6;
    }
    v2 = this->f274;
    for (v1 = 0; v1 < v0; v1 = v1 + 1, v2 = (S1 *)((int)v2 + 4)) {
        v3 = v2->f0;
        if (v3->f4 == p1) {
            goto L00510270;
        }
    }
    return;
L00510270:
    v3->f18 = 1;
    fn_00527620(v1, 1);
    ((S2 * (*)(void))g_00541cdc)();
    ((int (__stdcall *)(S3 *))g_00541ca0)(v3);
    if (v3->vf5() != 6) {
        goto L005102b6;
    }
    fn_00527614(this->f3a4, v3);
L005102b6:
    ;
}
