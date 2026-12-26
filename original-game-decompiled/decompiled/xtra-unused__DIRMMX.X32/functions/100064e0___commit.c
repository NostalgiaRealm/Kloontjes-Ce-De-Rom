
/* ==== __commit @ 100064e0 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 100064e0-10006581
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_1000d99c <= (uint)_FileHandle) {
LAB_1000656e:
    piVar3 = FUN_100069d0();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_1000d860 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000656e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000655f;
    puVar2 = FUN_100069e0();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_100069d0();
  *piVar3 = 9;
LAB_1000655f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}


