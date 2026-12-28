// 0x00408130 MATCH flags=/O2 size=85
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0052764a(S2 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[24]; int f60; int f64; unsigned short f68; void fn_00408130(void); };
struct S3 { int fn_0045a8d0(int, S2 *, int); };
extern unsigned int g_005d2090;
extern S3 *g_005d23e8;
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, S2 *);

void S2::fn_00408130(void)
{
    if (((S1 *)&g_005d2090)->fn_0052764a(this, 0)) {
        if (this->f64) {
            PostMessageA(this->f64, 0x600, this->f68, this);
            this->f64 = 0;
        }
        if (this->f60) {
            g_005d23e8->fn_0045a8d0(this->f60, this, 1);
            this->f60 = 0;
        }
    }
}
