
/* ==== __write @ 10035fd0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10035fd0-10036047
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10046dc0) &&
     ((*(byte *)(*(int *)((int)&DAT_10046cc0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    DVar1 = __lseek_lk(_FileHandle,(LONG)_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return DVar1;
  }
  piVar2 = FUN_1003a510();
  *piVar2 = 9;
  puVar3 = FUN_1003a520();
  *puVar3 = 0;
  return -1;
}


