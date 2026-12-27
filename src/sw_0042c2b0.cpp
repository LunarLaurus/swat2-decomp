// 0x0042c2b0 OPEN flags=/O2 size=198
// OPEN: DIFFERENT size differs: the object's function "?fn_0042c2b0@S1@@QAEHXZ" is 160 bytes, declared 198; DISTANCE order=46 size=38 slots=0 regs_local=7 regs_eval=1 bytes=129
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S2 *f8; S4 *fc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int fn_0042c2b0(void); };
struct S2 { int fn_00525000(void); };
struct S3 { S4 *fn_0042c380(S1 *, int, int, int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
S3 *fn_005272b0(int);

int S1::fn_0042c2b0(void)
{
    S2 *v0;
    int v1;
    int v2;
    unsigned char v3;
    S1 *v4;
    S3 *v5;
    S4 *v6;

    v0 = this->f8;
    v1 = g_00541d94;
    v2 = g_00541d9c;
    if (!v0->fn_00525000()) {
        v4 = this;
    } else {
        v0->fn_00525000();
        ((int (*)(void))v1)();
        v3 = ((char (__stdcall *)(int, int))g_00541d98)(0x19, 0);
        ((int (__stdcall *)(int, S1 *))v2)(0x19, (S1 *)(int)v3);
        v4 = (S1 *)(int)v3;
    }
    ((int (*)(void))v1)();
    ((int (__stdcall *)(int, int))v2)(0x37, 1);
    v5 = fn_005272b0(0x30);
    if (v5) {
        v6 = v5->fn_0042c380(this, this->f1c, this->f20, this->f24, this->f28);
    } else {
        v6 = 0;
    }
    this->fc = v6;
    return v6->vf5();
}
