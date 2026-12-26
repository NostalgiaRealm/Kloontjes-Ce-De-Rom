
/* ==== FUN_10008a50 @ 10008a50 ==== 
 * signature: int __stdcall FUN_10008a50(int param_1, undefined4 * param_2, undefined4 * param_3, char * param_4)
 * body: 10008a50-10008b07
 */

int FUN_10008a50(int param_1,undefined4 *param_2,undefined4 *param_3,char *param_4)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EBP;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2,param_3,param_4);
  if (iVar4 == -0x7ffbffd6) {
    bVar2 = FUN_100086d0(param_4);
    if (bVar2) {
      iVar4 = -0x7ffbed20;
    }
    else {
      cVar3 = FUN_10008510(param_4,(undefined4 *)&stack0xffffffe8,(undefined4 *)0x0);
      if (cVar3 != '\0') {
        iVar4 = 0;
        piVar1 = *(int **)(unaff_EBX + 0x10);
        if (piVar1 == (int *)0x0) {
          iVar4 = -0x7ffbffd6;
        }
        else if ((unaff_EBP == 4) || (unaff_EBP == 10)) {
          iVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,&stack0xffffffec);
        }
        if (iVar4 == 0) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 3;
          }
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = 4;
          }
        }
      }
    }
  }
  return iVar4;
}


