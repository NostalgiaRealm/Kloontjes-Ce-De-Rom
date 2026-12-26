
/* ==== FUN_004909b4 @ 004909b4 ==== 
 * signature: undefined __stdcall FUN_004909b4(undefined4 param_1, int param_2)
 * body: 004909b4-00490a14
 */

void FUN_004909b4(undefined4 param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != 0) {
    iVar3 = param_2 + -1;
    if (DAT_005349bc != iVar3) {
      FUN_00482bfe((short)iVar3);
    }
    sVar4 = 1;
    piVar1 = *(int **)(iVar3 * 0x16 + 0x26 + *DAT_005349a2);
    local_c = 2;
    local_8 = 0;
    do {
      sVar2 = sVar4 + -1;
      sVar4 = sVar4 + 1;
      FUN_004830fe(piVar1,sVar2,&local_c);
    } while (sVar4 < 6);
  }
  return;
}


