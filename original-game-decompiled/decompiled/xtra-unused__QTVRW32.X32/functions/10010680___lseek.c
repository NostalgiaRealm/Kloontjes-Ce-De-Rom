
/* ==== __lseek @ 10010680 ==== 
 * signature: long __cdecl __lseek(int _FileHandle, long _Offset, int _Origin)
 * body: 10010680-100106f7
 * note: Library Function - Single Match  __lseek  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 1998 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001cac0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001c9c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    DVar1 = __lseek_lk(_FileHandle,_Offset,_Origin);
    __unlock_fhandle(_FileHandle);
    return DVar1;
  }
  piVar2 = FUN_10012080();
  *piVar2 = 9;
  puVar3 = FUN_10012090();
  *puVar3 = 0;
  return -1;
}


