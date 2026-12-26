
/* ==== FUN_100135a4 @ 100135a4 ==== 
 * signature: undefined4 * __fastcall FUN_100135a4(undefined4 * param_1)
 * body: 100135a4-100135fe
 */

undefined4 * __fastcall FUN_100135a4(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100135ff;
  *unaff_FS_OFFSET = &local_10;
  FUN_10015a57(param_1);
  local_8 = 0;
  *param_1 = &PTR_FUN_10027060;
  FUN_1000be6c(param_1 + 7,0,0x14);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


