// 0x00406000 OPEN flags=/O2 size=169
// OPEN: DIFFERENT size differs: the object's function "?fn_00406000@@YAXPAUS3@@HDD@Z" is 176 bytes, declared 169 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=37 size=7 slots=0 regs_local=3 regs_eval=8 bytes=121
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void GetID(unsigned long *, int *); };
struct S1 { int f0; unsigned char f4; char f5; };
struct S2 { S4 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[9]; char unk24; unsigned char f25; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; };
extern int g_00541d80;
S1 *fn_005272b0(int);
int fn_005273d0(S1 *);

void fn_00406000(S3 *p1, int p2, char p3, char p4)
{
    int v1;
    S1 *v2;
    int v4;

    v1 += 0x14;
    v2 = fn_005272b0(v1);
    v2->f0 = 0x49;
    if (p1 == 0) {
        v2->f5 = (char)(int)p1;
    } else {
        v2->f5 = p1->f25;
        ((class CDataObject *)p1)->GetID((unsigned long *)((int)v2 + 8), (int *)((int)v2 + 0xc));
    }
    v2->f4 = ((((p3 ^ v2->f4) & 1) ^ v2->f4) & -7) | ((p4 & 3) << 1);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    strcpy((char *)((int)v2 + 0x10), (char *)(v4 - strlen((const char *)p2) - 1));
    ((int (__stdcall *)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(v2, v1);
    fn_005273d0(v2);
}
