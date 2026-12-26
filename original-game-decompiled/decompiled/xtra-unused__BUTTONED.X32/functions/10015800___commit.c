
/* ==== __commit @ 10015800 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 10015800-100158a1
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
  
  if (DAT_10029ba0 <= (uint)_FileHandle) {
LAB_1001588e:
    piVar3 = FUN_1000f740();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10029aa0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1001588e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_10016040(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1001587f;
    puVar2 = FUN_1000f750();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_1000f740();
  *piVar3 = 9;
LAB_1001587f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}


