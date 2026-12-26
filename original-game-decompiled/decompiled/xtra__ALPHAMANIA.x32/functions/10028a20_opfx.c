
/* ==== ostream::opfx @ 10028a20 ==== 
 * signature: int __thiscall opfx(ostream * this)
 * body: 10028a20-10028a9a
 * note: Library Function - Single Match  public: int __thiscall ostream::opfx(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall ostream::opfx(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall ostream::opfx(ostream *this)

{
  int iVar1;
  
  if (*(int *)(this + *(int *)(*(int *)this + 4) + 0x34) < 0) {
    __mtlock((LPCRITICAL_SECTION)(this + *(int *)(*(int *)this + 4) + 0x38));
  }
  iVar1 = *(int *)(*(int *)this + 4);
  if (*(uint *)(this + iVar1 + 8) != 0) {
    *(uint *)(this + iVar1 + 8) = *(uint *)(this + iVar1 + 8) | 2;
    if (*(int *)(this + *(int *)(*(int *)this + 4) + 0x34) < 0) {
      __mtlock((LPCRITICAL_SECTION)(this + *(int *)(*(int *)this + 4) + 0x38));
    }
    return 0;
  }
  if (*(ostream **)(this + iVar1 + 0x20) != (ostream *)0x0) {
    flush(*(ostream **)(this + iVar1 + 0x20));
  }
  if (*(int *)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x34));
  }
  return 1;
}


