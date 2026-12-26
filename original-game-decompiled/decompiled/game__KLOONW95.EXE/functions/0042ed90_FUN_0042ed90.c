
/* ==== FUN_0042ed90 @ 0042ed90 ==== 
 * signature: bool __stdcall FUN_0042ed90(short * param_1, undefined * param_2, short * param_3)
 * body: 0042ed90-0042ee84
 */

bool FUN_0042ed90(short *param_1,undefined *param_2,short *param_3)

{
  short sVar1;
  int *piVar2;
  bool bVar3;
  undefined4 local_8;
  
  bVar3 = false;
  piVar2 = *(int **)(param_2 + 0x9c);
  sVar1 = *param_1;
  if (sVar1 == 1) {
    local_8 = *(undefined4 *)(param_1 + 5);
    FUN_004dc5cc((short *)&local_8);
    bVar3 = FUN_0042ebe6(0,param_2,piVar2,local_8,(uint)((param_1[7] & 0x200U) != 0),param_3);
  }
  else if ((sVar1 == 3) || (sVar1 == 5)) {
    bVar3 = FUN_0042ebb7((int)param_2,param_1,param_3);
  }
  else if (sVar1 == 6) {
    if (*(undefined **)(param_1 + 1) == param_2) {
      FUN_004fde06(param_2);
      FUN_0042f7c8((int)param_2,*(int **)(param_2 + 0x18));
      FUN_004fe03b((int)param_2);
    }
  }
  else if (sVar1 == 8) {
    if (((*(undefined **)(param_1 + 1) == param_2) && (-1 < *(short *)(param_2 + 0xa4))) &&
       (piVar2 = *(int **)(param_2 + 0xa0), piVar2 != (int *)0x0)) {
      if ((*(byte *)(param_1 + 7) & 1) == 0) {
        FUN_004eda45(piVar2);
      }
      else {
        FUN_004eda37(piVar2);
      }
    }
  }
  else if ((-1 < *(short *)(param_2 + 0xa4)) && (*(int **)(param_2 + 0xa0) != (int *)0x0)) {
    FUN_004ed62c(*(int **)(param_2 + 0xa0));
  }
  return bVar3;
}


