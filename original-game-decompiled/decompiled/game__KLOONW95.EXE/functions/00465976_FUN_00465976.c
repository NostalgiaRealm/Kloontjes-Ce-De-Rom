
/* ==== FUN_00465976 @ 00465976 ==== 
 * signature: undefined __stdcall FUN_00465976(int param_1, int param_2)
 * body: 00465976-004659cb
 */

void FUN_00465976(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined1 *)(param_1 + 0x36) = 0;
  }
  else {
    *(int *)(param_1 + 0x3c) = param_2;
    *(undefined1 *)(param_1 + 0x36) = 1;
    piVar2 = (int *)FUN_004359fa(param_2);
    *(int **)(param_1 + 0x44) = piVar2;
    DAT_0052e5f3 = '\x01' - (*(short *)(*piVar2 + 0x20) == 1);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x14);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10);
    *(undefined4 *)(param_1 + 6) = uVar1;
  }
  return;
}


