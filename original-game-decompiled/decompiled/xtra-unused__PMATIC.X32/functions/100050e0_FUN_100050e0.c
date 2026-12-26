
/* ==== FUN_100050e0 @ 100050e0 ==== 
 * signature: undefined __fastcall FUN_100050e0(undefined4 * param_1)
 * body: 100050e0-10005134
 */

void __fastcall FUN_100050e0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10005135;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_1002ed08;
  local_8 = 0;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_1000513f();
  *unaff_FS_OFFSET = local_10;
  return;
}


