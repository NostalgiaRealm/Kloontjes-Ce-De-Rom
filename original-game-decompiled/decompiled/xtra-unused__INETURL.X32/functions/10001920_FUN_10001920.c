
/* ==== FUN_10001920 @ 10001920 ==== 
 * signature: undefined4 * __fastcall FUN_10001920(undefined4 * param_1)
 * body: 10001920-100019ce
 */

undefined4 * __fastcall FUN_10001920(undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  time_t tVar2;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100019dd;
  *unaff_FS_OFFSET = &local_10;
  FUN_10001000(param_1 + 1);
  local_8 = 0;
  FUN_10001000(param_1 + 0x80);
  local_8 = CONCAT31(local_8._1_3_,1);
  *param_1 = &PTR_FUN_1000e038;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x104] = 0;
  param_1[0x107] = 0;
  tVar2 = _time((time_t *)0x0);
  FUN_10006230((ulong)tVar2);
  iVar1 = _rand();
  param_1[0x105] = 0;
  param_1[0x103] = iVar1 + 0x400;
  param_1[0x106] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


