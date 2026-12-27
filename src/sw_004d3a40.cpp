// 0x004d3a40 MATCH flags=/O2 size=43
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[553]; S2 *f8a4; int fn_004d3a40(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
int fn_00527830(void);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

int S1::fn_004d3a40(void)
{
    fn_00527830();
    if (this->f8a4) {
        this->f8a4->vf1(1);
        this->f8a4 = 0;
    }
    return ReleaseCapture();
}
