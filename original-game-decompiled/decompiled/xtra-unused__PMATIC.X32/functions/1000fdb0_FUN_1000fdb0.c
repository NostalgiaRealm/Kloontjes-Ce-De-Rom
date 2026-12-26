
/* ==== FUN_1000fdb0 @ 1000fdb0 ==== 
 * signature: undefined __fastcall FUN_1000fdb0(undefined4 * param_1)
 * body: 1000fdb0-1000fe04
 */

void __fastcall FUN_1000fdb0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000fe05;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_100303c0;
  local_8 = 0;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_1000fe0f();
  *unaff_FS_OFFSET = local_10;
  return;
}


