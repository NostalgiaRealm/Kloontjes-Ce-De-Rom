
/* ==== __get_osfhandle @ 1001d5a0 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 1001d5a0-1001d5e2
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_10077900) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_10077800 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 8), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  _DAT_10033100 = 9;
  _DAT_10033104 = 0;
  return -1;
}


