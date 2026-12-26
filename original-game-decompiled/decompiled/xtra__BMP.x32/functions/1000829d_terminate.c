
/* ==== terminate @ 1000829d ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000829d-100082a1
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
  puStack_c = &DAT_1000a440;
  pcStack_10 = FUN_100091d4;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_1000b204 != (code *)0x0) {
    uStack_8 = 1;
    (*DAT_1000b204)();
    FUN_100081fa();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}


