// 0x00447050 MATCH flags=/O2 size=58
#include <stdio.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[11]; int f2c; int unk30; int unk34; char f38; char unk39; short unk3a; int unk3c; int f40; char fn_00447050(char, int, char); };
struct S2 { int f0; };
extern S2 *g_00541c28;

char S1::fn_00447050(char p1, int p2, char p3)
{
    int v1;

    if (p1) {
        if (this->f2c && !p3) {
            return p1;
        }
        this->f2c = 1;
        if (this->f38 != p1) {
            this->f38 = p1;
            this->f40 = v1 = p2 + g_00541c28->f0;
            p1 = v1;
        }
    }
    return p1;
}
