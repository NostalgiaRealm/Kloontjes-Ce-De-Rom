
/* ==== FUN_1598_0230 @ 1598:0230 ==== 
 * signature: undefined2 __cdecl16far FUN_1598_0230(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined * param_5, int param_6, undefined * param_7, int param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined4 * param_15, undefined2 * param_16)
 * body: 1598:0230-1598:02f4;1598:02f6-1598:03ba
 */

undefined2 __cdecl16far
FUN_1598_0230(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined *param_5,int param_6,undefined *param_7,int param_8,undefined2 param_9,
             undefined2 param_10,undefined2 param_11,undefined2 param_12,undefined2 param_13,
             undefined2 param_14,undefined4 *param_15,undefined2 *param_16)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  long lVar9;
  
  ((undefined2 *)param_16)[1] = 0;
  *param_16 = 0;
  puVar5 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar5)();
  puVar5 = (undefined2 *)((int)*param_15 + 0xc);
  puVar8 = (undefined4 *)(*(code *)*puVar5)();
  uVar7 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar6 = (undefined4 *)puVar8;
  if (puVar8 == (undefined4 *)0x0) {
    lVar9 = -0x7ffbfffe;
  }
  else {
    *(undefined1 **)puVar8 = (undefined1 *)&DAT_1628_2e12;
    *(undefined2 *)((int)puVar6 + 2) = (uint *)&UINT_1628_1620;
    *(undefined4 **)(puVar6 + 1) = param_1;
    *(undefined2 *)((int)puVar6 + 6) = param_2;
    *(undefined2 *)(puVar6 + 2) = param_13;
    *(undefined2 *)((int)puVar6 + 10) = param_14;
    *(undefined4 **)(puVar6 + 3) = (undefined4 *)param_15;
    *(undefined2 *)((int)puVar6 + 0xe) = param_15._2_2_;
    *(undefined2 *)(puVar6 + 4) = param_9;
    *(undefined2 *)((int)puVar6 + 0x12) = param_10;
    *(undefined2 *)((int)puVar6 + 0x16) = 0;
    *(undefined2 *)(puVar6 + 5) = 0;
    *(undefined2 *)(puVar6 + 5) = 1;
    *(undefined2 *)((int)puVar6 + 0x16) = 0;
    if (param_6 == 0 && param_5 == (undefined *)0x0) {
      lVar9 = 0;
    }
    else {
      lVar9 = (*(code *)param_5)();
    }
    piVar2 = (int *)(puVar6 + 5);
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    *(int *)((int)puVar6 + 0x16) = *(int *)((int)puVar6 + 0x16) - (uint)(iVar4 == 0);
    if (lVar9 == 0) {
      *(undefined1 **)puVar8 = (undefined1 *)&DAT_1628_2e12;
      *(undefined2 *)((int)puVar6 + 2) = (uint *)&UINT_1628_1620;
      puVar1 = (uint *)(puVar6 + 5);
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)((int)puVar6 + 0x16) = *(int *)((int)puVar6 + 0x16) + (uint)(0xfffe < uVar3);
      lVar9 = (*(code *)*(undefined2 *)(undefined2 *)*puVar8)();
      piVar2 = (int *)(puVar6 + 5);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      *(int *)((int)puVar6 + 0x16) = *(int *)((int)puVar6 + 0x16) - (uint)(iVar4 == 0);
    }
  }
  if (lVar9 != 0) {
    puVar5 = (undefined2 *)((int)*param_1 + 8);
    (*(code *)*puVar5)();
    if (puVar8 != (undefined4 *)0x0) {
      puVar1 = (uint *)(puVar6 + 5);
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)((int)puVar6 + 0x16) = *(int *)((int)puVar6 + 0x16) + (uint)(0xfffe < uVar3);
      if (param_8 != 0 || param_7 != (undefined *)0x0) {
        (*(code *)param_7)();
      }
      piVar2 = (int *)(puVar6 + 5);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      *(int *)((int)puVar6 + 0x16) = *(int *)((int)puVar6 + 0x16) - (uint)(iVar4 == 0);
      puVar5 = (undefined2 *)((int)*param_15 + 0x10);
      (*(code *)*puVar5)();
    }
  }
  return (int)lVar9;
}


