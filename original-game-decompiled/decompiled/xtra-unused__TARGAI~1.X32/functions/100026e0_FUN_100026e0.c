
/* ==== FUN_100026e0 @ 100026e0 ==== 
 * signature: undefined4 __stdcall FUN_100026e0(int param_1, int param_2, int * param_3)
 * body: 100026e0-100027ee
 */

undefined4 FUN_100026e0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_stack_0000001c;
  int *in_stack_00000020;
  
  iVar3 = *(int *)(param_1 + 4);
  if (*(char *)(iVar3 + 0x38) == '\0') {
    iVar4 = 0;
    if (0 < param_2) {
      piVar2 = param_3;
      do {
        if (*(int *)(iVar3 + 0x34) == 8) {
          if (*piVar2 == 2) break;
        }
        else if ((*(int *)(iVar3 + 0x34) == 0x20) && (*piVar2 == 1)) break;
        piVar2 = piVar2 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_2);
    }
    if (iVar4 != param_2) {
      iVar3 = param_3[iVar4];
      goto LAB_100027b1;
    }
    iVar4 = 0;
    piVar2 = param_3;
    if (0 < param_2) {
      do {
        if (*piVar2 == 0) break;
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar4 < param_2);
    }
  }
  else {
    iVar4 = 0;
    piVar2 = param_3;
    if (0 < param_2) {
      do {
        iVar1 = *piVar2;
        if (iVar1 == 2) {
          *(undefined4 *)(iVar3 + 0x34) = 8;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x38) = 0;
          break;
        }
        if (iVar1 == 1) {
          *(undefined4 *)(iVar3 + 0x34) = 0x20;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x38) = 0;
          break;
        }
        if (iVar1 == 0) {
          *(undefined4 *)(iVar3 + 0x34) = 0x18;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x38) = 0;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar4 < param_2);
    }
  }
  if (iVar4 == param_2) {
    return 0x80040001;
  }
  iVar3 = param_3[iVar4];
LAB_100027b1:
  iVar4 = 0;
  *param_3 = iVar3;
  piVar2 = in_stack_00000020;
  if (0 < in_stack_0000001c) {
    do {
      if (*piVar2 == 1) break;
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < in_stack_0000001c);
  }
  if (iVar4 != in_stack_0000001c) {
    *in_stack_00000020 = 1;
    return 0;
  }
  return 0x80040001;
}


