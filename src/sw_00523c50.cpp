// 0x00523c50 OPEN flags=/O2 size=125
// OPEN: DIFFERENT byte 17 (address 0x00523c61) differs; DISTANCE order=5 size=0 slots=0 regs_local=0 regs_eval=0 bytes=36
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_00442850(void); int fn_00442980(S3 *); void fn_00523c50(int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; };
extern int g_00542428;
extern int g_005d0900;
S3 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

void S1::fn_00523c50(int p1, int p2, int p3)
{
    S3 *v1;
    S3 *v6;
    int v3 = this->fn_00442850()->f14;

    if (v3 != 0) {
        goto L00523c70;
    }
    if (this->fn_00442850()->f10) {
L00523c70:
        if (fn_0052760e((int)&g_005d0900) != 0) {
            return;
        }
    }
    if (v6 = fn_005272b0(0x28)) {
        v6->f4 = 0;
        v6->f1c = 0;
        v6->f20 = 0;
        v6->f0 = (int)&g_00542428;
    } else {
        v1 = 0;
    }
    v1->f8 = p2;
    v1->f4 = 0x13;
    v1->f1c = p1;
    v1->f24 = p3;
    v1->f20 = 0;
    this->fn_00442980(v1);
}
