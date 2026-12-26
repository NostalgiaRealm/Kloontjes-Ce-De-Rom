
/* ==== terminate @ 1000617d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000617d-10006181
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
  puStack_c = &DAT_10008440;
  pcStack_10 = FUN_10007094;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_10009214 != (code *)0x0) {
    uStack_8 = 1;
    (*DAT_10009214)();
    FUN_100060da();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


