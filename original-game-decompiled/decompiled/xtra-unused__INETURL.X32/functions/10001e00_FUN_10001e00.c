
/* ==== FUN_10001e00 @ 10001e00 ==== 
 * signature: undefined4 * __fastcall FUN_10001e00(undefined4 * param_1)
 * body: 10001e00-10001e80
 */

undefined4 * __fastcall FUN_10001e00(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001e81;
  *unaff_FS_OFFSET = &local_10;
  FUN_10001920(param_1);
  local_8 = 0;
  *param_1 = &PTR_FUN_1000e03c;
  FUN_10001530((LPCSTR)(param_1 + 0x10c),0x18);
  *(undefined4 *)((int)param_1 + 0x44a) = 0;
  *(undefined4 *)((int)param_1 + 0x44e) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x452) = 0;
  *(undefined4 *)((int)param_1 + 0x456) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x45a) = 0;
  *(undefined4 *)((int)param_1 + 0x45e) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


