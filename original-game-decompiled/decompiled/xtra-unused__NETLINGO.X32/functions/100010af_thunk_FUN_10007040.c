
/* ==== thunk_FUN_10007040 @ 100010af ==== 
 * signature: undefined __stdcall thunk_FUN_10007040(int param_1)
 * body: 100010af-100010b3
 * thunk to: FUN_10007040
 */

void thunk_FUN_10007040(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = -1;
  iVar5 = 0;
  iVar2 = thunk_FUN_10006f30(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  if (0 < iVar1) {
    piVar3 = (int *)**(undefined4 **)(*(int *)(param_1 + 4) + 0x54);
    do {
      if (((*piVar3 == 3) && (piVar3[0xe] != 0)) && ((iVar2 == -1 || (piVar3[0xf] == iVar2)))) {
        thunk_FUN_100070c0(param_1,iVar5);
        iVar4 = iVar5;
        break;
      }
      piVar3 = piVar3 + 0x10;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  if (-1 < iVar4) {
    thunk_FUN_10004a10(param_1,iVar4);
  }
  return;
}


