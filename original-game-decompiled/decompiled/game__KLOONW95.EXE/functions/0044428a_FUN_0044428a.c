
/* ==== FUN_0044428a @ 0044428a ==== 
 * signature: undefined __stdcall FUN_0044428a(int * param_1, undefined4 param_2, int param_3)
 * body: 0044428a-00444322
 */

void FUN_0044428a(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x22) == 0) {
    uVar4 = FUN_00504134();
    *(undefined4 *)(iVar2 + 0x22) = uVar4;
  }
  iVar5 = FUN_00444183(param_2,param_3);
  bVar3 = false;
  iVar2 = *param_1;
  if (param_3 < 1) {
    bVar3 = true;
  }
  else if (iVar5 < *(int *)(iVar2 + 0x22)) {
    piVar1 = (int *)(iVar2 + 0x1e);
    *piVar1 = iVar5;
    if (iVar5 == 0) {
      *piVar1 = *(int *)(iVar2 + 0x22);
    }
    else if (iVar5 < *(int *)(iVar2 + 0x1a)) {
      *piVar1 = *(int *)(iVar2 + 0x1a);
    }
    if (*(int *)(iVar2 + 0x1a) == -1) {
      *(undefined4 *)(iVar2 + 0x1a) = 0;
    }
  }
  else if (*(int *)(iVar2 + 0x1a) < 1) {
    bVar3 = true;
  }
  else {
    *(int *)(iVar2 + 0x1e) = *(int *)(iVar2 + 0x22);
  }
  if (bVar3) {
    *(undefined4 *)(iVar2 + 0x1a) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x1e) = 0;
    *(undefined1 *)(iVar2 + 7) = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 7) = 1;
  }
  FUN_00444b51();
  return;
}


