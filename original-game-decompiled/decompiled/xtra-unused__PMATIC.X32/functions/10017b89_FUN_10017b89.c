
/* ==== FUN_10017b89 @ 10017b89 ==== 
 * signature: undefined __stdcall FUN_10017b89(void)
 * body: 10017b89-10017bd1
 */

void FUN_10017b89(void)

{
  DWORD *pDVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10033a80;
  pcStack_10 = FUN_10017c80;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  pDVar1 = FUN_10015b33();
  if (pDVar1[0x17] != 0) {
    local_8 = 1;
    pDVar1 = FUN_10015b33();
    (*(code *)pDVar1[0x17])();
    FUN_10017beb();
    return;
  }
  local_8 = 0xffffffff;
  FUN_10014c93();
  return;
}


