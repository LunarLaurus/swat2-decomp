// 0x004e4bb0 OPEN flags=/O2 size=222
// OPEN: DIFFERENT size differs: the object's function "?fn_004e4bb0@S1@@QAEXXZ" is 160 bytes, declared 222; DISTANCE order=25 size=62 slots=0 regs_local=1 regs_eval=0 bytes=106
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int unk4[25]; S2 *f68; int f6c; int unk70; int f74; int unk78[78]; S3 *f1b0; S4 *f1b4; S5 *f1b8; S6 *f1bc; void fn_004e4bb0(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { virtual void vf0(void); virtual int vf1(int); };
extern int g_00541ed0;
extern int g_0054ee20;
int fn_005273d0(int);
int fn_005275de(void);
int fn_005275f0(void);

void S1::fn_004e4bb0(void)
{
    this->f0 = (int)&g_0054ee20;
    if (!this->f68) {
        goto L004e4bfc;
    }
    this->f68->vf7();
    if (!this->f68) {
        goto L004e4bf5;
    }
    this->f68->vf1(1);
L004e4bf5:
    this->f68 = 0;
L004e4bfc:
    fn_005273d0(this->f6c);
    fn_005273d0(this->f74);
    if (!this->f1b0) {
        goto L004e4c25;
    }
    this->f1b0->vf1(1);
L004e4c25:
    if (!this->f1b4) {
        goto L004e4c36;
    }
    this->f1b4->vf1(1);
L004e4c36:
    if (!this->f1bc) {
        goto L004e4c47;
    }
    this->f1bc->vf1(1);
L004e4c47:
    if (!this->f1b8) {
        goto L004e4c58;
    }
    this->f1b8->vf1(1);
L004e4c58:
    fn_005275de();
    fn_005275f0();
    this->f0 = (int)&g_00541ed0;
}
