// 0x00415380 OPEN flags=/O2 size=202
// OPEN: DIFFERENT size differs: the object's function "?fn_00415380@S1@@QAEHXZ" is 128 bytes, declared 202; DISTANCE order=44 size=74 slots=0 regs_local=5 regs_eval=5 bytes=100
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S5 *f4; int unk8; S4 *fc; int unk10; int unk14; S2 *f18; int fn_00415380(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S3 { S4 *fn_00415ae0(S5 *); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0[35]; int f8c; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
S3 *fn_005272b0(int);

int S1::fn_00415380(void)
{
    int v0;
    int v1;
    S2 *v2;
    S3 *v4;
    S4 *v5;

    ((int (*)(void))g_00541d94)();
    v0 = ((int (__stdcall *)(int, int))g_00541d98)(1, 0);
    v1 = v0 & 0xff;
    if (!v1) {
    } else {
        v2 = this->f18;
        v1 = v1 - v2->f24;
        if (v1 >= 0) {
        } else {
            ((int (__stdcall *)(int, int))g_00541d9c)(1, 0);
            this->f4->f8c = this->f18->f1c;
            v4 = fn_005272b0(0x20);
            if (v4) {
                v5 = v4->fn_00415ae0(this->f4);
            } else {
                v5 = 0;
            }
            this->fc = v5;
            return v5->vf5();
        }
    }
    ((int (__stdcall *)(int, int))g_00541d9c)(1, v1);
    return this->vf9();
}
