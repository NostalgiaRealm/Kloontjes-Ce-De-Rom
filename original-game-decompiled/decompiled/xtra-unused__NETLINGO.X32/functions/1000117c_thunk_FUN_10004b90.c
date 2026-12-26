
/* ==== thunk_FUN_10004b90 @ 1000117c ==== 
 * signature: int __stdcall thunk_FUN_10004b90(int param_1, char * param_2)
 * body: 1000117c-10001180
 * thunk to: FUN_10004b90
 */

int thunk_FUN_10004b90(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  uVar5 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,~uVar5);
  if (iVar3 != 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    pcVar4 = (char *)(**(code **)(*piVar2 + 0x20))(piVar2,iVar3);
    uVar5 = 0xffffffff;
    do {
      pcVar7 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar7 + -uVar5;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar4 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar4 = pcVar4 + 1;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 0x24))(piVar2,iVar3);
  }
  return iVar3;
}


