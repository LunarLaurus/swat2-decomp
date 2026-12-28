// 0x00500d00 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00500d00@S1@@QAEPAUS2@@PAU2@@Z" is 112 bytes, declared 116; DISTANCE order=22 size=4 slots=0 regs_local=0 regs_eval=0 bytes=87
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_00500d00(S2 *); };
struct S2 { S2 *f0; S3 *f4; int f8; S2 *fc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
S2 *__stdcall fn_00500db0(unsigned short);
S2 *__stdcall fn_005278d8(int);
int __stdcall fn_00527d0a(int);
extern "C" __declspec(dllimport) S2 *__stdcall SetWindowLongA(int, int, int);

S2 *S1::fn_00500d00(S2 *p1)
{
    S2 *v5;
    int v1;
    S2 *v3;
    S2 *v4;
    S2 *v6;

    if (p1->f4 == 0) {
        v1 = 0;
        goto L00500d18;
    }
    v1 = p1->f4->f20;
L00500d18:
    v5 = p1->fc;
    if ((v6 = fn_00500db0(v1)) == p1) {
        if (!(v3 = v6->fc)) {
            fn_00527d0a(v1);
            return SetWindowLongA(v1, -4, v6->f8);
        }
        v4 = fn_005278d8(v1);
        v4->f0 = v3;
        return v4;
    }
    while (v6->fc != p1) {
        v6 = v6->fc;
    }
    v6->fc = v5;
    return v6->fc;
}
