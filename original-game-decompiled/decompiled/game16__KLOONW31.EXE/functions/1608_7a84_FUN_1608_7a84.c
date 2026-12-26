
/* ==== FUN_1608_7a84 @ 1608:7a84 ==== 
 * signature: undefined __stdcall16far FUN_1608_7a84(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6)
 * body: 1608:7a84-1608:7b04;1608:7b06-1608:7b32;1608:7b34-1608:7b8e;1608:7b90-1608:7ba6;1608:7ba8-1608:7bc6;1608:7bc8-1608:7c23
 */

void __stdcall16far
FUN_1608_7a84(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (*(char *)(param_5 + 0x5f2b) == '\0') {
    iVar2 = param_5 + 0x30;
  }
  else {
    iVar2 = param_5 + 0xfc0;
  }
  iVar2 = (int)*(char *)(iVar2 + 6);
  if (*(char *)(param_5 + 0x5f2b) == '\0') {
    iVar3 = param_5 + 0x30;
  }
  else {
    iVar3 = param_5 + 0xfc0;
  }
  iVar3 = *(int *)(iVar3 + 4);
  *param_1 = 3;
  param_1[1] = DAT_1620_e264;
  if (*(char *)(param_5 + 0x5f2b) == '\0') {
    iVar4 = param_5 + 0x30;
  }
  else {
    iVar4 = param_5 + 0xfc0;
  }
  *(uint *)(param_1 + 2) = (uint)*(byte *)(iVar4 + 7);
  *(undefined2 *)((int)param_1 + 10) = 0;
  if (*(char *)(param_5 + 0x5f2b) == '\0') {
    puVar5 = (undefined4 *)(param_5 + 0x30);
  }
  else {
    puVar5 = (undefined4 *)(param_5 + 0xfc0);
  }
  param_1[3] = *puVar5;
  puVar5 = param_1 + 4;
  for (iVar4 = 2; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = 0;
  }
  if (iVar2 == 0) {
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
LAB_1608_7b6b:
    *(undefined2 *)(param_1 + 5) = 0;
  }
  else {
    if (iVar2 == -10) {
      *(undefined2 *)(param_1 + 4) = 1;
      *(undefined2 *)((int)param_1 + 0x12) = 0;
    }
    else {
      if (iVar2 == -8) {
        *(undefined2 *)(param_1 + 4) = 3;
        *(undefined2 *)((int)param_1 + 0x12) = 0;
        goto LAB_1608_7b6b;
      }
      if ((iVar2 == -1) && (iVar3 == -2)) {
        *(undefined2 *)(param_1 + 4) = 4;
        *(undefined2 *)((int)param_1 + 0x12) = 0;
        *(undefined2 *)(param_1 + 5) = 1;
        return;
      }
      if ((iVar2 == -2) && (iVar3 == -2)) {
        *(undefined2 *)(param_1 + 4) = 4;
        *(undefined2 *)((int)param_1 + 0x12) = 0;
        *(undefined2 *)(param_1 + 5) = 2;
        return;
      }
      if ((-3 < iVar2) && (iVar2 != 0)) {
        *(undefined2 *)(param_1 + 4) = 5;
        *(undefined2 *)((int)param_1 + 0x12) = 0;
        *(int *)(param_1 + 5) = iVar2;
        *(int *)((int)param_1 + 0x16) = iVar3;
        return;
      }
      if (iVar2 != -9) {
        return;
      }
      *(undefined2 *)(param_1 + 4) = 2;
      *(undefined2 *)((int)param_1 + 0x12) = 0;
    }
    *(int *)(param_1 + 5) = iVar3;
  }
  return;
}


