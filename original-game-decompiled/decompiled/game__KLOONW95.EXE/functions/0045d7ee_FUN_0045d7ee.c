
/* ==== FUN_0045d7ee @ 0045d7ee ==== 
 * signature: undefined __stdcall FUN_0045d7ee(int * param_1, undefined4 * param_2)
 * body: 0045d7ee-0045d838
 */

void FUN_0045d7ee(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0x18) != '\0') {
    param_2 = (undefined4 *)*param_2;
  }
  sVar3 = *(short *)(param_2 + 0x201) + -1;
  *(short *)(param_2 + 0x201) = 0;
  *(short *)(iVar1 + 0x16) = *(short *)(iVar1 + 0x16) + -1;
  if ((-1 < sVar3) && ((int)sVar3 < *(int *)(iVar1 + 8))) {
    iVar2 = sVar3 * 6 + iVar1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(iVar1 + 0x14);
    *(short *)(iVar1 + 0x14) = sVar3;
  }
  return;
}


