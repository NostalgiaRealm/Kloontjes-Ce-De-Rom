
/* ==== FUN_10004fed @ 10004fed ==== 
 * signature: int __stdcall FUN_10004fed(int param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 10004fed-100050b5
 */

int FUN_10004fed(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  piVar1 = (int *)(param_1 + 0x10);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x54);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *piVar1 = param_3;
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar6 = iVar5;
    if ((*(int *)(iVar3 + 0xa8) == 3) &&
       (iVar3 = param_3, *(char *)(*(int *)(param_1 + 4) + 0x40) == '\0')) {
      do {
        iVar6 = iVar5;
        if ((iVar3 == 0) ||
           (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x38),
           iVar3 = (**(code **)(*piVar2 + 0x10))
                             (piVar2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x30),param_1),
           iVar3 == -0x7ffbed20)) break;
        if (iVar3 != -0x7ffbffec) {
          if (iVar3 == -0x7ffbfbb4) {
            *(undefined1 *)(param_1 + 0x14) = 1;
            break;
          }
          iVar6 = iVar3;
          if (iVar3 != 0) break;
        }
        iVar3 = *piVar1;
      } while( true );
    }
  }
  else {
    iVar6 = -0x7ffbffac;
  }
  iVar3 = *piVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar4 = *(int *)(param_1 + 0x18) + (param_3 - iVar3);
  *(uint *)(param_1 + 0x18) = uVar4;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x54);
  if ((((piVar1 != (int *)0x0) && (piVar1[0x42c] != 0)) && (piVar1[0x2a] == 3)) &&
     ((uint)piVar1[0x43a] <= uVar4)) {
    (**(code **)(*piVar1 + 0x94))(piVar1);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = param_3 - iVar3;
  }
  return iVar6;
}


