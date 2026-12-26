
/* ==== FUN_1000d510 @ 1000d510 ==== 
 * signature: undefined __fastcall FUN_1000d510(undefined4 * param_1)
 * body: 1000d510-1000d54c
 */

void __fastcall FUN_1000d510(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000d54d;
  *param_1 = &PTR_FUN_1001f790;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000d557();
  *unaff_FS_OFFSET = local_10;
  return;
}


