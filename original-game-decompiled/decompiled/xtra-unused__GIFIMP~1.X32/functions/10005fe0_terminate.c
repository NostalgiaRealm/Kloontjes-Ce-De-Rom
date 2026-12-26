
/* ==== terminate @ 10005fe0 ==== 
 * signature: void __cdecl terminate(void)
 * body: 10005fe0-10006020
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000603d-1000604c
 */

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl terminate(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000dab8;
  pcStack_10 = FUN_10009344;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_1000f6f4 != (code *)0x0) {
    local_8 = 1;
    (*DAT_1000f6f4)();
    FUN_1000602a();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


