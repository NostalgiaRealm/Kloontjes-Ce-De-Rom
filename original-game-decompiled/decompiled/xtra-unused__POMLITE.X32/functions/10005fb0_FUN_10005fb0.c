
/* ==== FUN_10005fb0 @ 10005fb0 ==== 
 * signature: undefined __fastcall FUN_10005fb0(undefined4 * param_1)
 * body: 10005fb0-10006004
 */

void __fastcall FUN_10005fb0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10006005;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10025cc0;
  local_8 = 0;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_1000600f();
  *unaff_FS_OFFSET = local_10;
  return;
}


