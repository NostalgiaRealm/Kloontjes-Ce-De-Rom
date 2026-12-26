
/* ==== terminate @ 1001a230 ==== 
 * signature: void __cdecl terminate(void)
 * body: 1001a230-1001a270
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1001a28d-1001a29c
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
  puStack_c = &DAT_10020fa0;
  pcStack_10 = FUN_1001c6b4;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_1002b254 != (code *)0x0) {
    local_8 = 1;
    (*DAT_1002b254)();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


