
/* ==== _inconsistency @ 1000bf10 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 1000bf10-1000bf50
 * note: Library Function - Single Match  void __cdecl _inconsistency(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl _inconsistency(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_100152d8;
  pcStack_10 = FUN_1000f068;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_10018e40 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_10018e40)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}


