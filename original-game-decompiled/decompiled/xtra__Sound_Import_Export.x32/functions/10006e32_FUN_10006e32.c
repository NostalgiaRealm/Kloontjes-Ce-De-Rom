
/* ==== FUN_10006e32 @ 10006e32 ==== 
 * signature: int __stdcall FUN_10006e32(int param_1, undefined4 * param_2)
 * body: 10006e32-10006e6f
 */

int FUN_10006e32(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfff6;
  }
  else if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


