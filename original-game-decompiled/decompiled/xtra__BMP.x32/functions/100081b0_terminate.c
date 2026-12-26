
/* ==== terminate @ 100081b0 ==== 
 * signature: void __cdecl terminate(void)
 * body: 100081b0-100081f0
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000820d-1000821c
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
  puStack_c = &DAT_1000a440;
  pcStack_10 = FUN_100091d4;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_1000b204 != (code *)0x0) {
    local_8 = 1;
    (*DAT_1000b204)();
    FUN_100081fa();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


