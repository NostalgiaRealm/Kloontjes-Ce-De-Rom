
/* ==== ios::~ios @ 100274d0 ==== 
 * signature: void __thiscall ~ios(ios * this)
 * body: 100274d0-10027523
 * note: Library Function - Single Match  public: virtual __thiscall ios::~ios(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall ios::~ios(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall ios::~ios(ios *this)

{
  *(undefined ***)this = &PTR_FUN_10033e1c;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  DAT_10035878 = DAT_10035878 + -1;
  if (DAT_10035878 == 0) {
    __mtlockterm((LPCRITICAL_SECTION)&DAT_100376b8);
  }
  __mtlockterm((LPCRITICAL_SECTION)(this + 0x38));
  if ((*(int *)(this + 0x1c) != 0) && (*(undefined4 **)(this + 4) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(this + 4))(1);
  }
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 4;
  return;
}


