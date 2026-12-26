
/* ==== __read @ 10024c50 ==== 
 * signature: int __cdecl __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)
 * body: 10024c50-10024cc7
 * note: Library Function - Single Match  __read  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __read
   
   Library: Visual Studio 1998 Release */

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_100352d0) &&
     ((*(byte *)(*(int *)((int)&DAT_100351d0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __read_lk(_FileHandle,_DstBuf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10022ff0();
  *piVar2 = 9;
  puVar3 = FUN_10023000();
  *puVar3 = 0;
  return -1;
}


