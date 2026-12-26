
/* ==== __lseek @ 10011bf0 ==== 
 * signature: long __cdecl __lseek(int _FileHandle, long _Offset, int _Origin)
 * body: 10011bf0-10011c67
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
  
  if (((uint)_FileHandle < DAT_1001caa0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001c9a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    DVar1 = __lseek_lk(_FileHandle,_Offset,_Origin);
    __unlock_fhandle(_FileHandle);
    return DVar1;
  }
  piVar2 = FUN_10014180();
  *piVar2 = 9;
  puVar3 = FUN_10014190();
  *puVar3 = 0;
  return -1;
}


