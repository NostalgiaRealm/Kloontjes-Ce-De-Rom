
/* ==== close @ 100327e0 ==== 
 * signature: int __cdecl close(int _FileHandle)
 * body: 100327e0-10032835
 * note: Library Function - Multiple Matches With Same Base Name  public: void __thiscall ifstream::close(void)  public: void __thiscall ofstream::close(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall ifstream::close(void)
    public: void __thiscall ofstream::close(void)
   
   Library: Visual Studio 1998 Release */

int __cdecl close(int _FileHandle)

{
  int iVar1;
  filebuf *pfVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  uVar4 = 0;
  pfVar2 = filebuf::close(*(filebuf **)(*(int *)(*in_ECX + 4) + 4 + (int)in_ECX));
  if (pfVar2 == (filebuf *)0x0) {
    uVar4 = *(uint *)(*(int *)(*in_ECX + 4) + 8 + (int)in_ECX) | 2;
  }
  iVar3 = *in_ECX;
  iVar1 = *(int *)(iVar3 + 4);
  if (*(int *)((int)in_ECX + iVar1 + 0x34) < 0) {
    iVar3 = __mtlock((LPCRITICAL_SECTION)((int)in_ECX + iVar1 + 0x38));
  }
  *(uint *)((int)in_ECX + iVar1 + 8) = uVar4;
  if (*(int *)((int)in_ECX + iVar1 + 0x34) < 0) {
    iVar3 = __mtlock((LPCRITICAL_SECTION)((int)in_ECX + iVar1 + 0x38));
  }
  return iVar3;
}


