
/* ==== istream::ipfx @ 100351a0 ==== 
 * signature: int __thiscall ipfx(istream * this, int param_1)
 * body: 100351a0-100352b3
 * note: Library Function - Single Match  public: int __thiscall istream::ipfx(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall istream::ipfx(int)
   
   Library: Visual Studio 1998 Release */

int __thiscall istream::ipfx(istream *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(this + *(int *)(*(int *)this + 4) + 0x34) < 0) {
    __mtlock((LPCRITICAL_SECTION)(this + *(int *)(*(int *)this + 4) + 0x38));
  }
  if (param_1 != 0) {
    *(undefined4 *)(this + 8) = 0;
  }
  iVar1 = *(int *)(*(int *)this + 4);
  if (*(uint *)(this + iVar1 + 8) != 0) {
    *(uint *)(this + iVar1 + 8) = *(uint *)(this + iVar1 + 8) | 2;
    if (*(int *)(this + *(int *)(*(int *)this + 4) + 0x34) < 0) {
      __mtlock((LPCRITICAL_SECTION)(this + *(int *)(*(int *)this + 4) + 0x38));
    }
    return 0;
  }
  if (*(ostream **)(this + iVar1 + 0x20) == (ostream *)0x0) goto LAB_10035229;
  if (param_1 != 0) {
    uVar2 = *(uint *)(*(int *)(this + iVar1 + 4) + 0x28);
    uVar3 = *(uint *)(*(int *)(this + iVar1 + 4) + 0x2c);
    if (uVar2 < uVar3) {
      if (param_1 <= (int)(uVar3 - uVar2)) goto LAB_10035229;
    }
    else if (param_1 < 1) goto LAB_10035229;
  }
  ostream::flush(*(ostream **)(this + iVar1 + 0x20));
LAB_10035229:
  if (*(int *)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x34));
  }
  if ((param_1 == 0) && (((byte)this[*(int *)(*(int *)this + 4) + 0x24] & 1) != 0)) {
    FUN_100352c0((int *)this);
    uVar2 = *(uint *)(this + *(int *)(*(int *)this + 4) + 8);
    if (uVar2 != 0) {
      *(uint *)(this + *(int *)(*(int *)this + 4) + 8) = uVar2 | 2;
      if (*(int *)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x30) < 0) {
        __mtlock((LPCRITICAL_SECTION)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x34));
      }
      if (*(int *)(this + *(int *)(*(int *)this + 4) + 0x34) < 0) {
        __mtlock((LPCRITICAL_SECTION)(this + *(int *)(*(int *)this + 4) + 0x38));
      }
      return 0;
    }
  }
  return 1;
}


