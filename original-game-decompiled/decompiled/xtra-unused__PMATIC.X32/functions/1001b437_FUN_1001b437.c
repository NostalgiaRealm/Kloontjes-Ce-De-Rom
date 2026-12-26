
/* ==== FUN_1001b437 @ 1001b437 ==== 
 * signature: undefined __fastcall FUN_1001b437(undefined4 * param_1)
 * body: 1001b437-1001b488
 */

void __fastcall FUN_1001b437(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001b489;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_100337b8;
  local_8 = 0;
  FUN_10013ac6(param_1[1]);
  local_8 = 0xffffffff;
  FUN_1001b493();
  *unaff_FS_OFFSET = local_10;
  return;
}


