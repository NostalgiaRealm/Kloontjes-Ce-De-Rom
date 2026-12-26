
/* ==== FUN_10001ad0 @ 10001ad0 ==== 
 * signature: undefined __fastcall FUN_10001ad0(undefined4 * param_1)
 * body: 10001ad0-10001b24
 */

void __fastcall FUN_10001ad0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001b25;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10025110;
  local_8 = 0;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_10001b2f();
  *unaff_FS_OFFSET = local_10;
  return;
}


