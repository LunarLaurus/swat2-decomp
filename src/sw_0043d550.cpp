// 0x0043d550 OPEN flags=/O2 size=279
// OPEN: DIFFERENT size differs: the object's function "?fn_0043d550@S1@@QAEHXZ" is 192 bytes, declared 279; DISTANCE order=78 size=87 slots=0 regs_local=3 regs_eval=2 bytes=160
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S4 *f8; S2 *fc; S2 *f10; int f14; int unk18; int f1c; int fn_0043d550(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S3 { S2 *fn_0043db20(S1 *, int); };
struct S4 { int unk0[83]; unsigned char f14c; char fn_0043fe00(void); int fn_0043fe30(void); };
extern int g_00541c0c;
extern int g_00541d94;
extern int g_00541d9c;
S3 *fn_005272b0(int);

int S1::fn_0043d550(void)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S2 *v3;

L0043d550:
    if (!this->fc) {
        goto L0043d58a;
    }
L0043d570:
    this->fc->vf6();
    if (!this->fc) {
        goto L0043d583;
    }
L0043d57c:
    this->fc->vf1(1);
L0043d583:
    this->fc = 0;
L0043d58a:
    v0 = this->f10;
    if (!v0) {
        goto L0043d5b2;
    }
L0043d591:
    this->fc = v0;
    this->f10 = 0;
    return v0->vf5();
L0043d5b2:
    if (!this->f8->fn_0043fe00()) {
        goto L0043d5e8;
    }
L0043d5c1:
    this->f8->f14c = 1;
    this->f14 = 1;
    return ((int (*)(void))g_00541c0c)();
L0043d5e8:
    v1 = this->f8->fn_0043fe30();
    if (!(char)v1) {
        goto L0043d608;
    }
L0043d5f1:
    this->f1c = 1;
    return v1;
L0043d608:
    ((int (__stdcall *)(int, int))g_00541d94)(0x19, 1);
    ((int (*)(void))g_00541d9c)();
    v2 = fn_005272b0(0x18);
    if (!v2) {
        goto L0043d643;
    }
L0043d637:
    v3 = v2->fn_0043db20(this, 1);
    goto L0043d645;
L0043d643:
    v3 = 0;
L0043d645:
    this->fc = v3;
    return v3->vf5();
}
