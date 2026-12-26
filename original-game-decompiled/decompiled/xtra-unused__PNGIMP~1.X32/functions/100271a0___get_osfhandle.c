
/* ==== __get_osfhandle @ 100271a0 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 100271a0-100271e9
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_100352d0) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_100351d0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_10022ff0();
  *piVar2 = 9;
  puVar3 = FUN_10023000();
  *puVar3 = 0;
  return -1;
}


