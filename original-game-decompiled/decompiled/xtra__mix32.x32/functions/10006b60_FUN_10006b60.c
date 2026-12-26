
/* ==== FUN_10006b60 @ 10006b60 ==== 
 * signature: uint __stdcall FUN_10006b60(int * param_1, int * param_2)
 * body: 10006b60-10006b9c
 */

uint FUN_10006b60(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2);
  if (uVar1 == 0) {
    piVar3 = param_2;
    piVar4 = param_1;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    param_1[1] = 0;
    uVar1 = -(uint)(param_2[1] == 0) & 0x40130;
  }
  return uVar1;
}


