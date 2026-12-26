
/* ==== FUN_1530_05c4 @ 1530:05c4 ==== 
 * signature: undefined __stdcall16far FUN_1530_05c4(undefined2 param_1, undefined2 param_2, undefined1 param_3, undefined2 param_4, int * param_5, undefined2 param_6)
 * body: 1530:05c4-1530:05ea;1530:05ec-1530:0678
 */

void __stdcall16far
FUN_1530_05c4(undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4,
             int *param_5,undefined2 param_6)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  
  if (*param_5 != 0) {
    iVar6 = (int)*(undefined4 *)0x4660;
    uVar5 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
    puVar4 = (undefined4 *)(iVar6 + 0x90);
    *(undefined1 *)0x77a3 = 1;
    FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(uVar5,puVar4));
    FUN_1068_013c(*(undefined4 *)param_5,(undefined4 *)CONCAT22(uVar5,puVar4));
    *(undefined2 *)(iVar6 + 0x98) = param_1;
    *(undefined1 *)(iVar6 + 0x94) = param_3;
    *(undefined1 *)(iVar6 + 0x95) = 0;
    pbVar1 = (byte *)((int)*(undefined4 *)0x4660 + 0x2ef8);
    *pbVar1 = *pbVar1 | 0x20;
    uVar8 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
    iVar6 = (int)*(undefined4 *)0x4660;
    if ((*(char *)(iVar6 + 0x5f2b) == '\0') && ((*(byte *)(iVar6 + 0x5f21) & 1) != 0)) {
      puVar7 = (undefined4 *)(iVar6 + 0x1020);
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar3 = puVar7;
        puVar7 = puVar7 + 1;
        puVar2 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar3 = *puVar2;
      }
    }
    return;
  }
  pbVar1 = (byte *)((int)*(undefined4 *)0x4660 + 0x2ef8);
  *pbVar1 = *pbVar1 & 0xdf;
  return;
}


