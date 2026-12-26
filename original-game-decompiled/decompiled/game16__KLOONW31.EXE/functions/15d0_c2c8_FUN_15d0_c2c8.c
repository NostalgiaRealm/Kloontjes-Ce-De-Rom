
/* ==== FUN_15d0_c2c8 @ 15d0:c2c8 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_c2c8(undefined4 param_1)
 * body: 15d0:c2c8-15d0:c3b1
 */

undefined2 __stdcall16far FUN_15d0_c2c8(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  
  iVar2 = *(int *)((int)param_1 + 6);
  iVar10 = iVar2 + 1;
  puVar11 = FUN_1138_0044((ulong)(uint)((iVar2 + 2) * 4));
  iVar9 = (int)((ulong)puVar11 >> 0x10);
  puVar5 = (uint *)puVar11;
  if (iVar9 == 0 && puVar5 == (uint *)0x0) {
    uVar8 = 0;
  }
  else {
    puVar3 = (undefined2 *)*puVar11;
    uVar4 = puVar5[1];
    *puVar3 = 0x300;
    puVar3[1] = iVar10;
    if (iVar10 != 0) {
      iVar6 = (int)param_1 + 10;
      puVar7 = (undefined1 *)((int)puVar3 + iVar2 * 4 + 7);
      do {
        *puVar7 = 0;
        puVar7[-3] = *(undefined1 *)(iVar6 + 1);
        puVar7[-2] = *(undefined1 *)(iVar6 + 3);
        puVar1 = (undefined1 *)(iVar6 + 5);
        iVar6 = iVar6 + 8;
        puVar7[-1] = *puVar1;
        puVar7 = puVar7 + -4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    uVar8 = CREATEPALETTE(0x1138,puVar3);
    FUN_1130_0c8e((long *)puVar5,iVar9);
  }
  return uVar8;
}


