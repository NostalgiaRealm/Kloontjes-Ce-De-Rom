
/* ==== __access @ 0050f8d0 ==== 
 * signature: int __cdecl __access(char * _Filename, int _AccessMode)
 * body: 0050f8d0-0050f91c
 * note: Library Function - Single Match  __access  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __access
   
   Library: Visual Studio 1998 Release */

int __cdecl __access(char *_Filename,int _AccessMode)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(_Filename);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00513fc0(DVar1);
    return -1;
  }
  if (((DVar1 & 1) != 0) && ((_AccessMode & 2U) != 0)) {
    DAT_0052bb40 = 0xd;
    DAT_0052bb44 = 5;
    return -1;
  }
  return 0;
}


