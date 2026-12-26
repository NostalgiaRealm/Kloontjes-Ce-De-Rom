
/* ==== FUN_10002585 @ 10002585 ==== 
 * signature: undefined4 __stdcall FUN_10002585(int * param_1)
 * body: 10002585-100025a1
 */

undefined4 FUN_10002585(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x58))(param_1);
  (**(code **)(iVar1 + 0x5c))(param_1,1,param_1);
  return 0;
}


