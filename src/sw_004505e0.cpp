// 0x004505e0 OPEN flags=/O2 size=157
// OPEN: DIFFERENT size differs: the object's function "?fn_004505e0@S2@@QAEXPAUS3@@@Z" is 144 bytes, declared 157; DISTANCE order=22 size=13 slots=1 regs_local=5 regs_eval=3 bytes=79
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S1 *f4; };
struct S2 { void fn_004505e0(S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; };
struct S4 { int f0; int f4; int f8; int fc; };
extern int g_00541e5c;
extern int g_005d20b0;
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S4 *, S1 *);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S4 *, int, int);

void S2::fn_004505e0(S3 *p1)
{
    S1 *v6;
    int v3;
    unsigned int v0;
    int v1;
    S1 *v2;
    int v4;
    S4 loc16;

    loc16.f0 = 0xf3;
    loc16.f4 = 0xc3;
    loc16.f8 = 0xf8;
    loc16.fc = 0xce;
    do {
        if (1 <= (v3 = g_005d20b0)) {
            v2 = (S1 *)(this + 0x108);
            v6 = v2->f4;
            if (v2 == 0) {
                v4 = p1->f4;
                FillRect(v1, &loc16, v2);
            } else {
                v1 = p1->f4;
                v2 = v6;
                FillRect(v1, &loc16, v2);
            }
        } else {
            v2 = (S1 *)(this + 0x100);
            if (v2) {
                v2 = v2->f4;
            }
            FillRect(v4 = p1->f4, &loc16, v2);
        }
        OffsetRect(&loc16, 0xb, 0);
        v0 = 1 + 1;
    } while (1 < 0x10);
}
