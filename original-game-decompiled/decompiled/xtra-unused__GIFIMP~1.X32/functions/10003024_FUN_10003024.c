
/* ==== FUN_10003024 @ 10003024 ==== 
 * signature: undefined __cdecl FUN_10003024(int param_1, int param_2)
 * body: 10003024-100030f7
 */

void __cdecl FUN_10003024(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  uVar6 = 0;
  (**(code **)(*(int *)(param_1 + 4) + 0x18))(param_1);
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = uVar6;
        puVar1[2] = *(undefined4 *)(param_1 + 0x20);
        (*(code *)*puVar1)(param_1);
      }
      piVar3 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x1c))
                                (param_1,*(undefined4 *)(param_2 + 0x178),uVar6,1,1);
      puVar2 = (undefined1 *)*piVar3;
      for (iVar5 = *(int *)(param_1 + 0x1c); iVar5 != 0; iVar5 = iVar5 + -1) {
        uVar4 = FUN_10002cb8(param_2);
        *puVar2 = (char)uVar4;
        puVar2 = puVar2 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x20));
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[5] = puVar1[5] + 1;
  }
  *(code **)(param_2 + 8) = FUN_100030f8;
  *(undefined4 *)(param_2 + 0x17c) = 0;
  uVar6 = *(int *)(param_1 + 0x20) + 7U >> 3;
  *(uint *)(param_2 + 0x180) = uVar6;
  iVar5 = uVar6 + (*(int *)(param_1 + 0x20) + 3U >> 3);
  *(int *)(param_2 + 0x184) = iVar5;
  *(uint *)(param_2 + 0x188) = (*(int *)(param_1 + 0x20) + 1U >> 2) + iVar5;
  FUN_100030f8(param_1,param_2);
  return;
}


