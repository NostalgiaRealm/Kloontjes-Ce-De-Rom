
/* ==== FUN_100030a0 @ 100030a0 ==== 
 * signature: int __stdcall FUN_100030a0(int * param_1, undefined4 param_2)
 * body: 100030a0-100030bd
 */

int FUN_100030a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


