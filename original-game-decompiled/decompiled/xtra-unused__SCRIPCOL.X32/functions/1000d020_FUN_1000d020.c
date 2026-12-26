
/* ==== FUN_1000d020 @ 1000d020 ==== 
 * signature: undefined __cdecl FUN_1000d020(undefined4 * param_1)
 * body: 1000d020-1000d06a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1000d020(undefined4 *param_1)

{
  int iVar1;
  
  _DAT_10014e30 = _DAT_10014e30 + 1;
  iVar1 = FUN_10009f40(0x1000);
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    param_1[3] = param_1[3] | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return;
}


