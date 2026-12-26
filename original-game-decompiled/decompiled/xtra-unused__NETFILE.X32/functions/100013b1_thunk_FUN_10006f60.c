
/* ==== thunk_FUN_10006f60 @ 100013b1 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006f60(int param_1, char * param_2, undefined1 param_3)
 * body: 100013b1-100013b5
 * thunk to: FUN_10006f60
 */

undefined4 thunk_FUN_10006f60(int param_1,char *param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_2 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar4 = param_2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = (**(code **)(**(int **)(iVar2 + 0x2c) + 0xc))(*(int **)(iVar2 + 0x2c),~uVar5);
    if (iVar3 == 0) {
      return 0x80040002;
    }
    pcVar4 = (char *)(**(code **)(**(int **)(iVar2 + 0x2c) + 0x20))(*(int **)(iVar2 + 0x2c),iVar3);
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
    (**(code **)(**(int **)(iVar2 + 0x2c) + 0x24))(*(int **)(iVar2 + 0x2c),iVar3);
  }
  if (*(int *)(iVar2 + 0x24) != 0) {
    (**(code **)(**(int **)(iVar2 + 0x2c) + 0x14))(*(int **)(iVar2 + 0x2c),*(int *)(iVar2 + 0x24));
  }
  *(int *)(iVar2 + 0x24) = iVar3;
  *(undefined1 *)(iVar2 + 0x28) = param_3;
  return 0;
}


