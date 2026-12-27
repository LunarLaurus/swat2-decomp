// 0x0048ff10 OPEN flags=/O2 size=105
// OPEN: DIFFERENT size differs: the object's function "?fn_0048ff10@S1@@QAEHXZ" is 96 bytes, declared 105; DISTANCE order=25 size=9 slots=0 regs_local=2 regs_eval=0 bytes=68
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; int f1c; int fn_0048ff10(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int fn_0048f4b0(void); int fn_0048f4f0(void); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;

int S1::fn_0048ff10(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S3 *v6;

    ((int (*)(void))g_00541d94)();
    v0 = this->f18;
    v1 = v0->f20;
    this->f1c = v1;
    if (!v1) {
        return v1;
    }
    v2 = ((int (__stdcall *)(int, int))g_00541d98)(1, 0);
    v3 = this->f1c;
    v4 = v2 & 0xff;
    v5 = v4 - v3;
    v6 = this->f4;
    if (v5 <= 0x1e) {
        v6->fn_0048f4b0();
        v1 = ((int (__stdcall *)(int, int))g_00541d9c)(1, 1);
        return v1;
    }
    v6->fn_0048f4f0();
    return ((int (__stdcall *)(int, int))g_00541d9c)(1, v5);
}
