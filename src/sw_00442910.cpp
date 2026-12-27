// 0x00442910 MATCH flags=/O2 size=57
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual int vf1(int); };
struct S2 { int unk0[61]; int ff4; void fn_00442910(void); };
struct S3 { int fn_004706c0(int); };
extern S3 *g_005d23f4;

void S2::fn_00442910(void)
{
    int v1;

    if (!this->ff4) {
        return;
    }
    g_005d23f4->fn_004706c0(this->ff4);
    if (v1 = this->ff4) {
        ((S1 *)(v1 + 4))->vf1(1);
    }
    this->ff4 = 0;
}
