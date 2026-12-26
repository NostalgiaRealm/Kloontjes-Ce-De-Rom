
/* ==== FUN_10009cb0 @ 10009cb0 ==== 
 * signature: undefined __fastcall FUN_10009cb0(undefined4 * param_1)
 * body: 10009cb0-10009d04
 */

void __fastcall FUN_10009cb0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10009d05;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_100266d0;
  local_8 = 0;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_10009d0f();
  *unaff_FS_OFFSET = local_10;
  return;
}


