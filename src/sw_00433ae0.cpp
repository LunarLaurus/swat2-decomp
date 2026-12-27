// 0x00433ae0 MATCH flags=/O2 size=41
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); };
struct S2 { int unk0; int unk4; int f8; int fn_00433ae0(int); };
struct S3 { int fn_0051ad80(int); };
extern S3 *g_005d313c;

int S2::fn_00433ae0(int p1)
{
    int v1;

    if (this->f8) {
        g_005d313c->fn_0051ad80(this->f8);
    }
    this->f8 = 0;
    return ((S1 *)(v1 = (int)this - 0x14))->vf7();
}
