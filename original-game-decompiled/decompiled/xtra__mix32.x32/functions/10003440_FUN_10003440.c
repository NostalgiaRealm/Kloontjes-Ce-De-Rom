
/* ==== FUN_10003440 @ 10003440 ==== 
 * signature: int __stdcall FUN_10003440(int param_1, undefined1 * param_2, int * param_3)
 * body: 10003440-10003494
 */

int FUN_10003440(int param_1,undefined1 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  *param_3 = 0;
  iVar2 = FUN_10002c40(*(int *)(param_1 + 4),param_3);
  if (iVar2 == 0) {
    pcVar3 = FUN_10002ff0(param_2,(int *)*param_3);
    if (pcVar3 != (char *)0x0) {
      return 0;
    }
    iVar2 = -0x7ffbfffe;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_3 = 0;
  return iVar2;
}


