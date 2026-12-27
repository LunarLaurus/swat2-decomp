// 0x00496ce0 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_00496ce0@S2@@QAEHXZ" is 176 bytes, declared 196; DISTANCE order=10 size=20 slots=0 regs_local=14 regs_eval=6 bytes=114
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[184]; int f304; int f308; int unk30c[943]; char unk11c8; unsigned char f11c9; short unk11ca; int unk11cc[36]; S3 *f125c; int fn_00496ce0(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { S5 *f0; };
struct S5 { int unk0[31]; int f7c; };
extern int g_00541e38;
int fn_005273d0(int);
S4 *fn_00527a64(void);
int fn_00527b1e(void);
int __stdcall fn_00527b3c(int);
int __stdcall fn_00527ba2(int, int);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);

int S2::fn_00496ce0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v5;
    S3 *v6;
    S3 *v7;

    v0 = this->f308;
    if (v0 <= 0) {
        goto L00496d0c;
    }
    v1 = 0;
    do {
        v2 = this->f304;
        v3 = ((int *)v2)[v1];
        if (!v3) {
            goto L00496d07;
        }
        fn_005273d0(v3);
L00496d07:
        v1 = v1 + 1;
    } while (v1 < v0);
L00496d0c:
    fn_00527ba2(0, -1);
    if (this->f11c9 != 0) {
        goto L00496d51;
    }
    if (!fn_00527a64()) {
        v5 = 0;
L00496d3e:
        PostMessageA(v5->f20, 0x40b, 0, 0);
L00496d51:
        v6 = this->f125c;
        if (!v6) {
            goto L00496d91;
        }
        KillTimer(v6->f20, 1);
        fn_00527b3c(1);
        v7 = this->f125c;
        if (!v7) {
            goto L00496d87;
        }
        v7->vf1(1);
L00496d87:
        this->f125c = 0;
L00496d91:
        KillTimer(this->f20, 0x7b);
        return fn_00527b1e();
    }
    v5 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L00496d3e;
}
