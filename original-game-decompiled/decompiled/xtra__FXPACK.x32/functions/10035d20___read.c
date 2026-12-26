
/* ==== __read @ 10035d20 ==== 
 * signature: int __cdecl __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)
 * body: 10035d20-10035d97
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
  
  if (((uint)_FileHandle < DAT_10046dc0) &&
     ((*(byte *)(*(int *)((int)&DAT_10046cc0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_10035da0(_FileHandle,_DstBuf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1003a510();
  *piVar2 = 9;
  puVar3 = FUN_1003a520();
  *puVar3 = 0;
  return -1;
}


