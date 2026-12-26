
/* ==== FUN_1000eac3 @ 1000eac3 ==== 
 * signature: undefined __stdcall FUN_1000eac3(void)
 * body: 1000eac3-1000eb0b
 */

void FUN_1000eac3(void)

{
  DWORD *pDVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10029480;
  pcStack_10 = FUN_1000ebb8;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  pDVar1 = FUN_1000d6d4();
  if (pDVar1[0x17] != 0) {
    local_8 = 1;
    pDVar1 = FUN_1000d6d4();
    (*(code *)pDVar1[0x17])();
    FUN_1000eb25();
    return;
  }
  local_8 = 0xffffffff;
  FUN_1000c833();
  return;
}


