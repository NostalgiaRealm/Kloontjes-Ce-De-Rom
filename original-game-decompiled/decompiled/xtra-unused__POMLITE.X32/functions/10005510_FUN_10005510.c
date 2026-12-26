
/* ==== FUN_10005510 @ 10005510 ==== 
 * signature: bool __stdcall FUN_10005510(void)
 * body: 10005510-10005587
 */

bool FUN_10005510(void)

{
  BOOL BVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_9c [68];
  LPPRINTDLGA local_58;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005588;
  *unaff_FS_OFFSET = &local_10;
  FUN_10011560(local_9c,1,0x14000c,0);
  local_8 = 0;
  local_58->Flags = local_58->Flags | 0x400;
  BVar1 = PrintDlgA(local_58);
  local_8 = 0xffffffff;
  if (BVar1 == 0) {
    FUN_10005592();
  }
  else {
    FUN_10005592();
  }
  *unaff_FS_OFFSET = local_10;
  return BVar1 != 0;
}


