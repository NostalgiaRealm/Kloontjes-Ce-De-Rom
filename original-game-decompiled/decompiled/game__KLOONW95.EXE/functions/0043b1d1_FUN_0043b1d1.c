
/* ==== FUN_0043b1d1 @ 0043b1d1 ==== 
 * signature: undefined __stdcall FUN_0043b1d1(int * param_1)
 * body: 0043b1d1-0043b24e
 */

void FUN_0043b1d1(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = param_1 + 1;
  *param_1 = *piVar3;
  uVar1 = FUN_0043af68((int)param_1);
  if ((char)uVar1 == '\0') {
    FUN_004a5935(0,(int *)param_1[2],(int)(param_1 + 6),piVar3,param_1[0xbbe],param_1[0xbbf],
                 param_1[0xbc0],param_1[0xbc1]);
    param_1[5] = *piVar3;
    if (*(char *)((int)param_1 + 0x36) == -10) {
      *(short *)((int)param_1 + 0x5f1e) = (short)param_1[0xd];
    }
    if ((char)param_1[0x25] != '\0') {
      piVar3 = param_1 + 0x24;
      piVar4 = param_1 + 3000;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
    }
  }
  *(short *)((int)param_1 + 0x5f1a) = *(short *)((int)param_1 + 0x5f1a) + 1;
  return;
}


