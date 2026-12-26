
/* ==== FUN_100121e2 @ 100121e2 ==== 
 * signature: undefined __fastcall FUN_100121e2(undefined4 * param_1)
 * body: 100121e2-10012233
 */

void __fastcall FUN_100121e2(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10012234;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10028608;
  local_8 = 0;
  FUN_1000b78a(param_1[1]);
  local_8 = 0xffffffff;
  FUN_1001223e();
  *unaff_FS_OFFSET = local_10;
  return;
}


