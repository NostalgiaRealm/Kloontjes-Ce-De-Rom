
/* ==== FUN_10002a40 @ 10002a40 ==== 
 * signature: int __stdcall FUN_10002a40(undefined4 * param_1, uint param_2, int * param_3, int * param_4)
 * body: 10002a40-10002b03
 */

int FUN_10002a40(undefined4 *param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_2 < 2) {
    if (param_4 == (int *)0x0) goto joined_r0x10002a80;
  }
  else if (param_4 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_4 = 0;
joined_r0x10002a80:
  while( true ) {
    if (param_2 == 0) {
      return 0;
    }
    if (param_1[3] == param_1[4]) break;
    iVar1 = (**(code **)*param_1)(param_1,&DAT_1001b508,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_3;
    piVar3 = (int *)(param_1[5] + param_1[3] * 0x58);
    piVar4 = (int *)(iVar1 + 0xc);
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    piVar3 = *(int **)(iVar1 + 0xc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    param_3 = param_3 + 1;
    param_1[3] = param_1[3] + 1;
    if (param_4 != (int *)0x0) {
      *param_4 = *param_4 + 1;
    }
    param_2 = param_2 - 1;
  }
  return 1;
}


