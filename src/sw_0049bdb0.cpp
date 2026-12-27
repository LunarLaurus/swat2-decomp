// 0x0049bdb0 MATCH flags=/O2 size=70
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[171]; S2 *f2ac; S3 *f2b0; int fn_0049bdb0(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
int fn_00527830(void);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

int S1::fn_0049bdb0(void)
{
    fn_00527830();
    if (this->f2ac) {
        this->f2ac->vf1(1);
        this->f2ac = 0;
    }
    if (this->f2b0) {
        this->f2b0->vf1(1);
        this->f2b0 = 0;
    }
    return ReleaseCapture();
}
