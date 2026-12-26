
/* ==== FUN_100100c0 @ 100100c0 ==== 
 * signature: int __stdcall FUN_100100c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 100100c0-10010103
 */

int FUN_100100c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_1000c980(*(int *)(param_1 + 4));
  if (piVar1 == (int *)0x0) {
    return -0x7ffbfffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,0,0,param_4);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}


