
/* ==== FUN_10004ef0 @ 10004ef0 ==== 
 * signature: undefined4 __stdcall FUN_10004ef0(int param_1, int param_2, int * param_3)
 * body: 10004ef0-10004fc5
 */

undefined4 FUN_10004ef0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_stack_0000001c;
  int *in_stack_00000020;
  
  iVar3 = 0;
  if (0 < param_2) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x38);
    piVar2 = param_3;
    do {
      if ((((iVar1 == 0) || (iVar1 == 1)) && (*piVar2 == 2)) || ((iVar1 == 4 && (*piVar2 == 1))))
      break;
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  if (iVar3 == param_2) {
    iVar3 = 0;
    piVar2 = param_3;
    if (0 < param_2) {
      do {
        if (*piVar2 == 0) break;
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < param_2);
    }
    if (iVar3 == param_2) {
      return 0x80040001;
    }
    *param_3 = 0;
  }
  else {
    *param_3 = param_3[iVar3];
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x38) != 1) {
    *(int *)(*(int *)(param_1 + 4) + 0x40) = *in_stack_00000020;
    return 0;
  }
  iVar3 = 0;
  piVar2 = in_stack_00000020;
  if (0 < in_stack_0000001c) {
    do {
      if (*piVar2 == 1) break;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < in_stack_0000001c);
  }
  if (iVar3 != in_stack_0000001c) {
    *in_stack_00000020 = 1;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 1;
    return 0;
  }
  return 0x80040001;
}


