
/* ==== FUN_00444ff6 @ 00444ff6 ==== 
 * signature: undefined __stdcall FUN_00444ff6(int param_1, undefined4 * param_2)
 * body: 00444ff6-0044504f
 */

void FUN_00444ff6(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *_Dst;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = FUN_00416183((short)*param_2,(short)param_2[1]);
  iVar1 = FUN_00444f65(param_1,(int *)local_c);
  if (iVar1 == 0) {
    _Dst = (void *)FUN_0041701e(local_8);
    _memset(_Dst,0,0x40);
    *(undefined1 *)((int)_Dst + 0xe) = local_c[0];
    FUN_00417704(local_8,0x11,0,0);
  }
  return;
}


