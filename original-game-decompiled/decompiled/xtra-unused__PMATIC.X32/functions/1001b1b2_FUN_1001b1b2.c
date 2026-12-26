
/* ==== FUN_1001b1b2 @ 1001b1b2 ==== 
 * signature: undefined __fastcall FUN_1001b1b2(undefined4 * param_1)
 * body: 1001b1b2-1001b203
 */

void __fastcall FUN_1001b1b2(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001b204;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10032ba8;
  local_8 = 0;
  FUN_10013ac6(param_1[1]);
  local_8 = 0xffffffff;
  FUN_1001b20e();
  *unaff_FS_OFFSET = local_10;
  return;
}


