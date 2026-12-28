// 0x00401bf0 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_00401bf0@@YAHPAUS3@@PAUS4@@@Z" is 208 bytes, declared 196 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=49 size=12 slots=1 regs_local=3 regs_eval=6 bytes=162
struct UShort { unsigned short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[101]; S5 *f194; };
struct S4 { int fn_00525000(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int f4; int f8; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { int f0; int unk4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S8 { int f0; int unk4; };
extern unsigned int g_00541d18;

int fn_00401bf0(S3 *p1, S4 *p2)
{
    int v0;
    int v8;
    int v1;
    S5 *v2;
    UShort v3;
    int v4;
    S6 *v5;
    S2 *v7;
    S7 loc16;
    S8 loc8;

    v8 = p2->fn_00525000();
    if (p1->f194->f8 > 0) {
        for (v1 = g_00541d18; 1; v3.i += 1) {
            v5 = (S6 *)*((int *)(v4 = p1->f194->f4) + v3.i);
            if (((S6 *)*((int *)v4 + v3.i))->vf5() == 0xe) {
                if (v5->vf6(((S1 * (__stdcall *)(int))v1)((int)&loc16)->f0, ((S1 * (__stdcall *)(int))v1)((int)&loc16)->f4) != 0) {
                    return v0 = 1;
                }
                if (v8 && (v5->vf6((v7 = ((S2 * (__stdcall *)(int))v1)((int)&loc8))->f0, v7->f4) != 0)) {
                    v0 = 1;
                    goto out;
                }
            }
            if ((v3.i + 1) >= p1->f194->f8) {
                break;
            }
            v2 = p1->f194;
        }
    }
    v0 = 0;
out:
    return v0;
}
