// 0x00508760 MATCH flags=/O2 size=135
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[87]; S5 *f15c; int unk160[188]; int f450; int unk454[73]; unsigned char f578; void fn_00508760(S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual int vf11(void); virtual void vf12(void); virtual void vf13(void); virtual int vf14(void); };
struct S3 { int fn_0049fa80(S2 *); };
struct S4 { int unk0[341]; unsigned char f554; };
struct S5 { int unk0[75]; int f12c; };
extern int g_005cae50;
extern int g_005d25c4;
extern S3 *g_005d2650;
extern S4 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);

void S1::fn_00508760(S2 *p1)
{
    if (this->f450) {
        g_005d2650->fn_0049fa80(p1);
        return;
    }
    if (g_005d25c4) {
        if (!p1->vf11()) {
            return;
        }
        if (p1->vf14()) {
            if (g_005d2fa0->f554 != 0) {
                return;
            }
            if (this->f15c->f12c == 0) {
                this->f578 = 1;
                fn_005051b0((int)&g_005cae50, 0, 0, 0, 0);
            }
        }
    }
}
