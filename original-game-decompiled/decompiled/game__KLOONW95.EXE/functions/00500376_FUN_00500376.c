
/* ==== FUN_00500376 @ 00500376 ==== 
 * signature: undefined __stdcall FUN_00500376(undefined4 * param_1)
 * body: 00500376-005003ab
 */

void FUN_00500376(undefined4 *param_1)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = SystemParametersInfoA(0x30,0,param_1,0);
  if (BVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    iVar2 = GetSystemMetrics(0);
    param_1[2] = iVar2;
    iVar2 = GetSystemMetrics(1);
    param_1[3] = iVar2;
  }
  return;
}


