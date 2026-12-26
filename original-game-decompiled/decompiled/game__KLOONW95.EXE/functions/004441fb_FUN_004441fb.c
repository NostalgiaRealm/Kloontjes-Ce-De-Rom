
/* ==== FUN_004441fb @ 004441fb ==== 
 * signature: undefined __stdcall FUN_004441fb(int * param_1, undefined4 param_2, int param_3)
 * body: 004441fb-00444289
 */

void FUN_004441fb(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x22) == 0) {
    uVar4 = FUN_00504134();
    *(undefined4 *)(iVar1 + 0x22) = uVar4;
  }
  iVar5 = FUN_00444183(param_2,param_3);
  bVar3 = false;
  iVar1 = *param_1;
  if (param_3 < 0) {
    bVar3 = true;
  }
  else if (param_3 == 0) {
    if ((*(int *)(iVar1 + 0x1e) == 0) || (*(int *)(iVar1 + 0x22) <= *(int *)(iVar1 + 0x1e))) {
      bVar3 = true;
    }
    else {
      *(undefined4 *)(iVar1 + 0x1a) = 0;
    }
  }
  else {
    *(int *)(iVar1 + 0x1a) = iVar5;
    iVar2 = *(int *)(iVar1 + 0x1e);
    if (iVar2 == 0) {
      iVar5 = *(int *)(iVar1 + 0x22);
    }
    else if (iVar5 <= iVar2) goto LAB_00444265;
    *(int *)(iVar1 + 0x1e) = iVar5;
  }
LAB_00444265:
  if (bVar3) {
    *(undefined4 *)(iVar1 + 0x1a) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x1e) = 0;
    *(undefined1 *)(iVar1 + 7) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 7) = 1;
  }
  FUN_00444b51();
  return;
}


