// 0x0045d760 OPEN flags=/O2 size=176
// OPEN: DIFFERENT size differs: the object's function "?fn_0045d760@S2@@QAEXXZ" is 128 bytes, declared 176; DISTANCE order=24 size=48 slots=0 regs_local=5 regs_eval=8 bytes=102
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int f24; };
struct S2 { int unk0[29]; S3 *f74; int f78; int f7c; void fn_0045d760(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); virtual int vf9(void); };
struct S4 { int unk0[114]; int f1c8; };
extern int g_00541b18;
extern int g_00546050;
extern int g_0057a8d4;
extern int g_0057a8e4;
extern S4 *g_005d2fa0;
S3 *fn_005272b0(int);

void S2::fn_0045d760(void)
{
    S3 *v0;

    if (this->f74) {
        this->f74->vf1(1);
    }
    v0 = fn_005272b0(0x10);
    if (v0) {
        ((int (*)(void))g_00541b18)();
        *(int *)v0 = (int)(S1 *)&g_00546050;
    } else {
        v0 = 0;
    }
    this->f74 = v0;
    if (g_005d2fa0->f1c8) {
        v0->vf5((int)&g_0057a8e4);
    } else {
        v0->vf5((int)&g_0057a8d4);
    }
    this->f78 = this->f74->vf8();
    this->f7c = this->f74->vf9();
}
