// 0x00450680 OPEN flags=/O2 size=157
// OPEN: DIFFERENT size differs: the object's function "?fn_00450680@S2@@QAEXPAUS3@@@Z" is 160 bytes, declared 157 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=58 size=3 slots=4 regs_local=2 regs_eval=2 bytes=134
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S1 *f4; };
struct S2 { void fn_00450680(S3 *); };
struct S3 { int unk0; int f4; };
struct S4 { int f0; int f4; int f8; int fc; };
extern int g_00541e5c;
extern int g_005d20ac;
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S4 *, S1 *);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S4 *, int, int);

void S2::fn_00450680(S3 *p1)
{
    int v0;
    S1 *v2;
    int v4;
    S4 *v5;
    S4 loc16;

    loc16.f0 = 0xf3;
    loc16.f4 = 0xfd;
    loc16.f8 = 0xf8;
    loc16.fc = 0x108;
    v0 = 1;
    do {
        if (v0 <= g_005d20ac) {
            v2 = (S1 *)((int)this + 0x108);
            if (v2 != 0) {
                v4 = p1->f4;
                v5 = &loc16;
                v2 = v2->f4;
            } else {
                v4 = p1->f4;
                v5 = &loc16;
            }
        } else {
            v2 = (S1 *)((int)this + 0x100);
            if (!v2) {
            } else {
                v2 = v2->f4;
            }
            v4 = p1->f4;
            v5 = &loc16;
        }
        FillRect(v4, v5, v2);
        OffsetRect(&loc16, 0xb, 0);
        v0 += 1;
    } while (v0 < 0x10);
}
