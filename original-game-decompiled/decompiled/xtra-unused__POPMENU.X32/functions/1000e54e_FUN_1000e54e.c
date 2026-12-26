
/* ==== FUN_1000e54e @ 1000e54e ==== 
 * signature: undefined __fastcall FUN_1000e54e(int * param_1)
 * body: 1000e54e-1000e5c9
 */

void __fastcall FUN_1000e54e(int *param_1)

{
  undefined4 local_8;
  
  FUN_10006d90();
  FUN_1000c443(param_1,param_1[0xc]);
  local_8 = 4;
  (**(code **)(*param_1 + 0x48))(param_1[0xd],&local_8);
  SetStretchBltMode((HDC)param_1[0xc],3);
  (**(code **)(*param_1 + 0x24))();
  return;
}


