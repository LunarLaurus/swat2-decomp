// 0x00479480 OPEN flags=/O2 size=148
// OPEN: DIFFERENT size differs: the object's function "?fn_00479480@S2@@QAEHXZ" is 80 bytes, declared 148; DISTANCE order=38 size=68 slots=0 regs_local=8 regs_eval=1 bytes=59
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual int vf1(int); };
struct S2 { int f0; int unk4[21]; int f58; int f5c; int fn_00479480(void); };
extern int g_00549818;
int fn_005275f0(void);
int fn_00527c86(void);

int S2::fn_00479480(void)
{
    int v0;
    int v1;

L00479480:
    this->f0 = (int)&g_00549818;
    v0 = this->f5c;
    if (v0 <= 0) {
        goto L004794cc;
    }
    v1 = 0;
L004794b6:
    if (!((int *)this->f58)[v1]) {
        goto L004794c7;
    }
L004794c0:
    ((S1 *)((int *)this->f58)[v1])->vf1(1);
L004794c7:
    if ((v1 + 1) < v0) {
        v1 += 1;
        goto L004794b6;
    }
L004794cc:
    fn_005275f0();
    fn_005275f0();
    fn_005275f0();
    return fn_00527c86();
}
