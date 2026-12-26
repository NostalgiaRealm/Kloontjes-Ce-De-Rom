
/* ==== FUN_10001070 @ 10001070 ==== 
 * signature: undefined4 __stdcall FUN_10001070(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001070-100010b5
 */

undefined4 FUN_10001070(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x10))(param_1);
  if (piVar2 != (int *)0x0) {
    DAT_1001b1a0 = param_2;
    DAT_1001b19c = param_3;
    iVar1 = *piVar2;
    uVar3 = (**(code **)(iVar1 + 0x14))(piVar2,FUN_100010b6,param_4);
    (**(code **)(iVar1 + 8))(piVar2);
  }
  return uVar3;
}


