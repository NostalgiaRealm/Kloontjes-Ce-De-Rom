
/* ==== terminate @ 1001a31d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1001a31d-1001a321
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
  puStack_c = &DAT_10020fa0;
  pcStack_10 = FUN_1001c6b4;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_1002b254 != (code *)0x0) {
    uStack_8 = 1;
    (*DAT_1002b254)();
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


