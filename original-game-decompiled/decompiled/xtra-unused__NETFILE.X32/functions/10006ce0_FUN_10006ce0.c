
/* ==== FUN_10006ce0 @ 10006ce0 ==== 
 * signature: int __stdcall FUN_10006ce0(undefined4 * param_1)
 * body: 10006ce0-10006d32
 */

int FUN_10006ce0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_ESI;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = *(int **)(param_1[1] + 0x38);
  if (piVar1 == (int *)0x0) {
    iVar2 = (**(code **)*param_1)(param_1,&DAT_100181c0,param_1[1] + 0x38);
  }
  else {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if (iVar2 == 0) {
    if (*(int *)(param_1[1] + 0x38) == 0) {
      iVar2 = -0x7ffbfffe;
    }
    if (iVar2 == 0) {
      *unaff_ESI = *(undefined4 *)(param_1[1] + 0x38);
    }
  }
  return iVar2;
}


