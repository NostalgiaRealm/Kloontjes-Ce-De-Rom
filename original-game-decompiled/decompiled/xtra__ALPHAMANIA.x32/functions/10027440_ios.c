
/* ==== ios::ios @ 10027440 ==== 
 * signature: undefined __thiscall ios(ios * this)
 * body: 10027440-100274a6
 * note: Library Function - Single Match  protected: __thiscall ios::ios(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: __thiscall ios::ios(void)
   
   Library: Visual Studio 1998 Release */

ios * __thiscall ios::ios(ios *this)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_10033e1c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 8) = 4;
  *(undefined4 *)(this + 0x28) = 6;
  this[0x2c] = (ios)0x20;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  __mtlockinit((LPCRITICAL_SECTION)(this + 0x38));
  iVar1 = DAT_10035878;
  DAT_10035878 = DAT_10035878 + 1;
  if (iVar1 == 0) {
    __mtlockinit((LPCRITICAL_SECTION)&DAT_100376b8);
  }
  return this;
}


