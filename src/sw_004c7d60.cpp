// 0x004c7d60 MATCH flags=/O2 size=118
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[87]; S2 *f15c; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual int vf16(void); int unk4[40]; int fa4; int unka8[171]; S3 *f354; };
struct S3 { int fn_00446c90(int); };
extern S1 *g_005d2fa0;
int fn_004f8c30(int);
int fn_004f9410(int);
int fn_004fc540(int);

int fn_004c7d60(int p1)
{
    if (fn_004f9410(p1)) {
        if (!fn_004f8c30(p1)) {
            goto L004c7dad;
        }
        g_005d2fa0->f15c->f354->fn_00446c90(8);
        g_005d2fa0->f15c->fa4 = 1;
    }
L004c7dad:
    if (fn_004fc540(p1)) {
        g_005d2fa0->f15c->vf16();
        return 1;
    }
    return 0;
}
