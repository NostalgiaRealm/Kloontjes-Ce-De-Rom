
/* ==== istream::seekg @ 10026500 ==== 
 * signature: istream * __thiscall seekg(istream * this, long param_1, seek_dir param_2)
 * body: 10026500-1002659a
 * note: Library Function - Single Match  public: class istream & __thiscall istream::seekg(long,enum ios::seek_dir)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class istream & __thiscall istream::seekg(long,enum ios::seek_dir)
   
   Library: Visual Studio 1998 Release */

istream * __thiscall istream::seekg(istream *this,long param_1,seek_dir param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x34));
  }
  iVar2 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + 4) + 4) + 0xc))(param_1,param_2,1);
  if (iVar2 == -1) {
    iVar2 = *(int *)(*(int *)this + 4);
    uVar1 = *(uint *)(this + iVar2 + 8);
    if (*(int *)(this + iVar2 + 0x34) < 0) {
      __mtlock((LPCRITICAL_SECTION)(this + iVar2 + 0x38));
    }
    *(uint *)(this + iVar2 + 8) = uVar1 | 2;
    if (*(int *)(this + iVar2 + 0x34) < 0) {
      __mtlock((LPCRITICAL_SECTION)(this + iVar2 + 0x38));
    }
  }
  if (*(int *)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x30) < 0) {
    __mtlock((LPCRITICAL_SECTION)(*(int *)(this + *(int *)(*(int *)this + 4) + 4) + 0x34));
  }
  return this;
}


