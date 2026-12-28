// 0x00401cc0 OPEN flags=/O2 size=136
// OPEN: DIFFERENT size differs: the object's function "?fn_00401cc0@@YAHPAUS2@@H@Z" is 144 bytes, declared 136 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=34 size=8 slots=1 regs_local=9 regs_eval=4 bytes=116
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[101]; S3 *f194; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int f8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int f0; int unk4; };
extern int g_00541d18;

int fn_00401cc0(S2 *p1, int p2)
{
    int v0;
    S4 *v4;
    S3 *v7;
    S5 loc8;

    if ((v7 = p1->f194)->f8 > 0) {
        v0 = 0;
L00401cde:
        if ((v4 = (S4 *)((int *)(int)v7->f4)[v0])->vf5() != 6) {
            goto L00401d17;
        }
        if (v4->vf6(((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8)->f0, ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8)->f4) == 0) {
L00401d17:
            if (++v0 >= p1->f194->f8) {
                return 0;
            }
            goto L00401cde;
        }
        return 1;
    }
    return 0;
}
