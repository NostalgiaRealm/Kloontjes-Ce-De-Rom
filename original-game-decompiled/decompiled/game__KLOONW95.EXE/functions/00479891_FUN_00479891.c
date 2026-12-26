
/* ==== FUN_00479891 @ 00479891 ==== 
 * signature: bool __stdcall FUN_00479891(undefined4 * param_1)
 * body: 00479891-004798be
 */

bool FUN_00479891(undefined4 *param_1)

{
  int iVar1;
  
  DAT_00534a62 = 0;
  iVar1 = 0;
  (**(code **)*param_1)(0,0,0xff42,param_1);
  return DAT_00534a62 == iVar1;
}


