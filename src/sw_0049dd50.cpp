// 0x0049dd50 OPEN flags=/O2 /GX size=355
// OPEN: DIFFERENT size differs: the object's function "?fn_0049dd50@S1@@QAEHXZ" is 272 bytes, declared 355; DISTANCE order=114 size=83 slots=0 regs_local=4 regs_eval=2 bytes=209
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); };
struct S1 { int unk0[1071]; int f10bc; int unk10c0[64]; S2 *f11c0; int unk11c4[42]; S2 *f126c; int fn_0049dd50(void); int fn_004a5ff0(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; };
struct S3 { S2 *fn_004a9a70(S2 *); };
struct S4 { int unk0[114]; int f1c8; };
extern int g_00541e20;
extern S4 *g_005d2fa0;
int fn_005052d0(int, S2 *, S2 *, S2 *, S2 *);
S3 *fn_005272b0(int);
int fn_005278b4(void);
int __stdcall fn_005278c0(S2 *);
int __stdcall fn_00527a3a(int);
int __stdcall fn_00527b24(int, S1 *);
int __stdcall fn_00527b60(S2 *);
extern "C" __declspec(dllimport) S2 *__stdcall SendMessageA(int, int, S2 *, S2 *);

int S1::fn_0049dd50(void)
{
    S2 *v0;
    S2 *v1;
    int v2;
    S2 *v3;
    S3 *v4;
    S2 *v5;

    this->fn_004a5ff0();
    this->f11c0 = (S2 *)1;
    v0 = SendMessageA(this->f10bc, 0x147, 0, 0);
    if ((int)v0 != -1) {
        v1 = SendMessageA(this->f10bc, 0x150, v0, 0);
        if (v1->f20 == (int)((class CGame *)g_005d2fa0)->GetPlayerID()) {
            v3 = this->f126c;
            if (v3) {
                v3->vf1(1);
                this->f126c = 0;
            }
            v4 = fn_005272b0(0x124);
            if (!v4) {
                v5 = 0;
L0049de5e:
                this->f126c = v5;
                v5->f70 = this;
                fn_00527b24(0x88, this);
                fn_00527b60(0);
                fn_00527a3a(5);
                return fn_005278c0(0);
            }
            v5 = v4->fn_004a9a70(0);
            goto L0049de5e;
        }
        if (!g_005d2fa0->f1c8) {
            v2 = 0xf0af;
L0049ddfb:
            fn_005052d0(v2, 0, 0, 0, 0);
            this->f11c0 = 0;
            return fn_005278b4();
        }
        v2 = 0xf0ae;
        goto L0049ddfb;
    }
    if (!g_005d2fa0->f1c8) {
        v2 = 0xefe6;
        goto L0049ddfb;
    }
    v2 = 0xefe5;
    goto L0049ddfb;
}
