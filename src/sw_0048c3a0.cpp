// 0x0048c3a0 OPEN flags=/O2 size=175
// OPEN: DIFFERENT size differs: the object's function "?fn_0048c3a0@S2@@QAEXHHH@Z" is 176 bytes, declared 175 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=31 size=1 slots=0 regs_local=4 regs_eval=8 bytes=142
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[17]; int f44; int unk48[47]; int f104; int f108; void fn_0048c3a0(int, int, int); };
struct S3 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[114]; int f1c8; };
extern S4 *g_005d2fa0;
int __stdcall fn_0048b940(S3 *);

void S2::fn_0048c3a0(int p1, int p2, int p3)
{
    int v1;
    S1 *v2;
    S3 loc8;

    if (g_005d2fa0->f1c8) {
        v1 = this->f108;
        fn_0048b940(&loc8);
        this->f44 != 0 ? ((S1 *)((int)this + 0x94))->vf7(p1, ((this->f104 * 5 * 5 * 5) << 3) / loc8.f0 * p2 / 0x3e8, ((v1 * 5 * 5 * 5) << 3) / loc8.f4 * p3 / 0x3e8) : (v2 = (S1 *)((int)this + 0xa4))->vf7(p1, ((this->f104 * 5 * 5 * 5) << 3) / loc8.f0 * p2 / 0x3e8, v1 * 5 * 5 * 5 * 8 / loc8.f4 * p3 / 0x3e8);
    }
}
