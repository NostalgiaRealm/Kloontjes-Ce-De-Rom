
/* ==== terminate @ 10006090 ==== 
 * signature: void __cdecl terminate(void)
 * body: 10006090-100060d0
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100060ed-100060fc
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
  puStack_c = &DAT_10008440;
  pcStack_10 = FUN_10007094;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_10009214 != (code *)0x0) {
    local_8 = 1;
    (*DAT_10009214)();
    FUN_100060da();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


