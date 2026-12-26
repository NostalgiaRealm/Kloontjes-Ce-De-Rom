
/* ==== FUN_100032a7 @ 100032a7 ==== 
 * signature: undefined4 __stdcall FUN_100032a7(int * param_1)
 * body: 100032a7-100032dc
 */

undefined4 FUN_100032a7(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x128))(param_1);
  param_1[0x4db] = 0;
  (**(code **)(iVar1 + 0x118))(param_1,0);
  (**(code **)(iVar1 + 0x120))(param_1,1);
  (**(code **)(iVar1 + 0x124))(param_1);
  return 0;
}


