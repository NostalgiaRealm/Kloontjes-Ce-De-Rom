
/* ==== ostream::osfx @ 10028aa0 ==== 
 * signature: void __thiscall osfx(ostream * this)
 * body: 10028aa0-10028b50
 * note: Library Function - Single Match  public: void __thiscall ostream::osfx(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall ostream::osfx(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall ostream::osfx(ostream *this)

{
  int iVar1;
  
  *(undefined4 *)(this + *(int *)(*(int *)this + 4) + 0x30) = 0;
  if (((byte)this[*(int *)(*(int *)this + 4) + 0x25] & 0x20) != 0) {
    iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + 4) + 4) + 4))();
    if (iVar1 == -1) {
      *(undefined4 *)(this + *(int *)(*(int *)this + 4) + 8) = 6;
    }
  }
  if (((byte)this[*(int *)(*(int *)this + 4) + 0x25] & 0x40) != 0) {
    iVar1 = _fflush((FILE *)&DAT_10036428);
    if (iVar1 == -1) {
      *(uint *)(this + *(int *)(*(int *)this + 4) + 8) =
           *(uint *)(this + *(int *)(*(int *)this + 4) + 8) | 2;
    }
    iVar1 = _fflush((FILE *)&DAT_10036448);
    if (iVar1 == -1) {
      *(uint *)(this + *(int *)(*(int *)this + 4) + 8) =
           *(uint *)(this + *(int *)(*(int *)this + 4) + 8) | 2;
    }
  }
  if (*(int *)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x34));
  }
  if (*(int *)(this + *(int *)(*(int *)this + 4) + 0x34) < 0) {
    __mtlock((LPCRITICAL_SECTION)(this + *(int *)(*(int *)this + 4) + 0x38));
  }
  return;
}


