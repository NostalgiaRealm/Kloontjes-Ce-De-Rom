
/* ==== FUN_1000f690 @ 1000f690 ==== 
 * signature: undefined4 __stdcall FUN_1000f690(int param_1)
 * body: 1000f690-1000f71f
 */

undefined4 FUN_1000f690(int param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000f728;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  FUN_10015150(local_20,param_1 + 0x10,0);
  local_8 = 1;
  iVar1 = FUN_1000d060(local_20);
  if (iVar1 != -1) {
    if (iVar1 == 0xf) {
      local_14 = 0;
    }
    else if (iVar1 == 0x10) {
      local_14 = 2;
    }
    else if (iVar1 == 0x11) {
      local_14 = 1;
    }
  }
  local_8 = 0xffffffff;
  FUN_1000f732();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


