
/* ==== terminate @ 100060cd ==== 
 * signature: void __cdecl terminate(void)
 * body: 100060cd-100060d1
 * thunk to: terminate
 */

void __cdecl terminate(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_1000dab8;
  pcStack_10 = FUN_10009344;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_1000f6f4 != (code *)0x0) {
    uStack_8 = 1;
    (*DAT_1000f6f4)();
    FUN_1000602a();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


