// 0x00460260 OPEN flags=/O2 size=232
// OPEN: DIFFERENT size differs: the object's function "?fn_00460260@S1@@QAEHXZ" is 176 bytes, declared 232; DISTANCE order=19 size=56 slots=0 regs_local=1 regs_eval=0 bytes=121
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[9]; S2 *f48; int unk4c; int unk50; int f54; int unk58; int f5c; int unk60[151]; S4 *f2bc; S3 *fn_00407530(int, int, int, int, int, int, int, int); int fn_00460260(void); };
struct S2 { int fn_00407a90(void); int fn_00408110(void); };
struct S3 { int fn_00407b70(int); };
struct S4 { int fn_00448e90(int); int fn_00448ec0(int); };
extern int g_0057aa34;
extern int g_005d25d0;
S1 *fn_005272b0(int);
int fn_005278b4(void);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);

int S1::fn_00460260(void)
{
    int v0;
    S2 *v1;
    S1 *v2;
    S3 *v3;

    this->f2bc->fn_00448ec0(0xa8);
    this->f2bc->fn_00448e90(0xbd);
    v0 = this->f5c;
    if (!v0) {
        v2 = this;
    } else {
        KillTimer(this->f20, 0xda);
        if (g_005d25d0) {
            v1 = this->f48;
            if (!v1) {
                goto L004602de;
            }
            if (v1->fn_00408110() > 0) {
                this->f48->fn_00407a90();
                this->f48 = 0;
            }
            this->f54 -= 1;
        }
L004602de:
        v2 = fn_005272b0(0x80);
        if (v2) {
            v3 = v2->fn_00407530((int)&g_0057aa34, 1, 1, 0, 0, 0, 0, 1);
        } else {
            v3 = 0;
        }
        v3->fn_00407b70(1);
        this->f5c = 0;
        v0 = fn_005278b4();
    }
    return v0;
}
