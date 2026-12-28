// 0x00489000 MATCH flags=/O2 /MD size=41
#define _AFXDLL
#include <afxwin.h>
// Member names are guesses.
struct NamedEntry {
    int first;
    int second;
    int third;
    CString name;
    NamedEntry &fn_00489000(const NamedEntry &other);
};

NamedEntry &NamedEntry::fn_00489000(const NamedEntry &other)
{
    first = other.first;
    second = other.second;
    third = other.third;
    name = other.name;
    return *this;
}
