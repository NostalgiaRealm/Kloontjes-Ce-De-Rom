
/* ==== FUN_1378_2a28 @ 1378:2a28 ==== 
 * signature: undefined __stdcall16far FUN_1378_2a28(int param_1, undefined2 param_2, long param_3, int * param_4)
 * body: 1378:2a28-1378:2aa0
 */

void __stdcall16far FUN_1378_2a28(int param_1,undefined2 param_2,long param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = FUN_10a0_054a(param_3,(undefined4 *)param_4);
  iVar1 = ((int *)param_4)[1];
  iVar3 = *param_4 + iVar2 * 4;
  piVar4 = (int *)(iVar3 + 0x14);
  if ((*piVar4 < param_3) || (*piVar4 == 0)) {
    iVar2 = iVar2 + 1;
    piVar4 = (int *)(iVar3 + 0x18);
  }
  if (iVar2 <= **(int **)param_4) {
    do {
      *piVar4 = *piVar4 + param_1;
      piVar4 = piVar4 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= **(int **)param_4);
  }
  return;
}


