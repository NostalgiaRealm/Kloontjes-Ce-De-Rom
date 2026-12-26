
/* ==== FUN_100091e0 @ 100091e0 ==== 
 * signature: bool __stdcall FUN_100091e0(void)
 * body: 100091e0-10009257
 */

bool FUN_100091e0(void)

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
  pcStack_c = FUN_10009258;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001a530(local_9c,1,0x14000c,0);
  local_8 = 0;
  local_58->Flags = local_58->Flags | 0x400;
  BVar1 = PrintDlgA(local_58);
  local_8 = 0xffffffff;
  if (BVar1 == 0) {
    FUN_10009262();
  }
  else {
    FUN_10009262();
  }
  *unaff_FS_OFFSET = local_10;
  return BVar1 != 0;
}


