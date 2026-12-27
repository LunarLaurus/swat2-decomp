// 0x004114e0 OPEN flags=/O2 size=155
// OPEN: DIFFERENT size differs: the object's function "?fn_004114e0@S1@@QAEHXZ" is 112 bytes, declared 155; DISTANCE order=34 size=43 slots=0 regs_local=9 regs_eval=1 bytes=95
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; S4 *f18; int fn_004114e0(void); };
struct S2 { S3 *fn_00411710(int, int, int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int unk0; int unk4; int unk8; int fc; int f10; int unk14; int unk18; int unk1c; int f20; int f24; };
extern int g_00541c00;
S2 *fn_005272b0(int);

int S1::fn_004114e0(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    S3 *v4;

    v0 = fn_005272b0(0x38);
    if (!v0) {
        v4 = 0;
        goto L00411558;
    }
    v1 = g_00541c00;
    if (this->f18->f10 != -1) {
        v2 = this->f18->f10;
        goto L0041152c;
    }
    v2 = ((int (*)(void))v1)();
L0041152c:
    if (this->f18->fc != -1) {
        v3 = this->f18->fc;
        goto L0041153e;
    }
    v3 = ((int (*)(void))v1)();
L0041153e:
    v4 = v0->fn_00411710(this->f4, v3, v2, this->f18->f24, this->f18->f20);
L00411558:
    this->fc = v4;
    return v4->vf5();
}
