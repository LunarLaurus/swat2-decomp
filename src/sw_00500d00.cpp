// 0x00500d00 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00500d00@S1@@QAEXPAUS2@@@Z" is 128 bytes, declared 116 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=44 size=12 slots=0 regs_local=11 regs_eval=1 bytes=102
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { void fn_00500d00(S2 *); };
struct S2 { int unk0; S3 *f4; int f8; S2 *fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { S2 *f0; };
S2 *__stdcall fn_00500db0(int);
S4 *__stdcall fn_005278d8(int);
int __stdcall fn_00527d0a(int);
extern "C" __declspec(dllimport) int __stdcall SetWindowLongA(int, int, int);

void S1::fn_00500d00(S2 *p1)
{
    S3 *v0;
    int v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;
    S2 *v6;

    v0 = p1->f4;
    if (v0 == 0) {
        v1 = 0;
    } else {
        v1 = v0->f20;
    }
    v2 = fn_00500db0(v1);
    if (v2 != p1) {
        goto L00500d57;
    }
    v3 = v2->fc;
    if (!v3) {
        goto L00500d3e;
    }
    fn_005278d8(v1)->f0 = v3;
    return;
L00500d3e:
    fn_00527d0a(v1);
    SetWindowLongA(v1, -4, v2->f8);
    return;
L00500d57:
    v4 = v2->fc;
    if (v4 == p1) {
        v4 = v2;
    } else {
        for (;;) {
            v6 = v4->fc;
            if (v6 == p1) {
                break;
            }
            v4 = v6;
        }
    }
    v4->fc = p1->fc;
}
