// 0x00482990 OPEN flags=/O2 size=344
// OPEN: DIFFERENT size differs: the object's function "?fn_00482990@S4@@QAEXXZ" is 240 bytes, declared 344; DISTANCE order=29 size=104 slots=0 regs_local=2 regs_eval=0 bytes=174
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { int fn_00406d10(int); };
struct S2 { int f0; };
struct S3 { int fn_0043ea30(void); };
struct S4 { int f0; int unk4[71]; S5 *f120; int unk124[51]; int f1f0; int unk1f4; int unk1f8; int unk1fc; int unk200; int unk204; S7 *f208; S8 *f20c; S9 *f210; S10 *f214; void fn_00482990(void); };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); virtual int vf9(void); int unk4[82]; int f14c; };
struct S7 { virtual void vf0(void); virtual int vf1(int); };
struct S8 { virtual void vf0(void); virtual int vf1(int); };
struct S9 { virtual void vf0(void); virtual int vf1(int); };
struct S10 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541a8c;
extern int g_00541b14;
extern int g_0054a550;
extern int g_0054a658;
extern int g_005d2090;
extern S6 *g_005d2fa0;
int fn_00527824(void);
int fn_00527c9e(void);
int fn_00527dee(void);
int fn_00527df4(void);

void S4::fn_00482990(void)
{
    S5 *v0;
    S6 *v1;
    S6 *v2;
    S6 *v4;
    S7 *v5;
    S8 *v6;
    S9 *v7;
    S10 *v8;

    this->f0 = (int)&g_0054a550;
    v0 = this->f120;
    if (v0) {
        v0->vf1(1);
        this->f120 = 0;
    }
    v1 = g_005d2fa0;
    if (!v1) {
        goto L00482a18;
    }
    v1->vf9();
    v2 = g_005d2fa0;
    if (!v2->f14c) {
        goto L00482a02;
    }
    ((int (*)(void))g_00541a8c)();
    v2 = g_005d2fa0;
L00482a02:
    v2->vf8();
    v4 = g_005d2fa0;
    if (!v4) {
        goto L00482a18;
    }
    v4->vf1(1);
L00482a18:
    ((S1 *)&g_005d2090)->fn_00406d10(1);
    v5 = this->f208;
    this->f1f0 = 0;
    if (v5) {
        v5->vf1(1);
    }
    v6 = this->f20c;
    if (!v6) {
        goto L00482a50;
    }
    v6->vf1(1);
L00482a50:
    v7 = this->f210;
    if (v7) {
        v7->vf1(1);
    }
    v8 = this->f214;
    if (v8) {
        v8->vf1(1);
    }
    fn_00527dee();
    fn_00527df4();
    ((S2 *)((int)this + 0x124))->f0 = (int)&g_0054a658;
    ((int (*)(void))g_00541b14)();
    fn_00527824();
    ((S3 *)((int)this + 0xd8))->fn_0043ea30();
    fn_00527c9e();
}
