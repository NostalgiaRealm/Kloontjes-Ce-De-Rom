
/* ==== ostream::flush @ 100365b0 ==== 
 * signature: ostream * __thiscall flush(ostream * this)
 * body: 100365b0-1003663b
 * note: Library Function - Single Match  public: class ostream & __thiscall ostream::flush(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class ostream & __thiscall ostream::flush(void)
   
   Library: Visual Studio 1998 Release */

ostream * __thiscall ostream::flush(ostream *this)

{
  int iVar1;
  
  if (*(int *)(this + *(int *)(*(int *)this + 4) + 0x34) < 0) {
    __mtlock((LPCRITICAL_SECTION)(this + *(int *)(*(int *)this + 4) + 0x38));
  }
  if (*(int *)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x34));
  }
  iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + 4) + 4) + 4))();
  if (iVar1 == -1) {
    *(uint *)(this + *(int *)(*(int *)this + 4) + 8) =
         *(uint *)(this + *(int *)(*(int *)this + 4) + 8) | 2;
  }
  if (*(int *)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x34));
  }
  if (*(int *)(this + *(int *)(*(int *)this + 4) + 0x34) < 0) {
    __mtlock((LPCRITICAL_SECTION)(this + *(int *)(*(int *)this + 4) + 0x38));
  }
  return this;
}


