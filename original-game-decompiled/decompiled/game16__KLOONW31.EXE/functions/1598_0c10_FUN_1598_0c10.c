
/* ==== FUN_1598_0c10 @ 1598:0c10 ==== 
 * signature: undefined2 __cdecl16far FUN_1598_0c10(undefined4 param_1, byte * param_2, uint param_3, undefined2 * param_4, undefined2 param_5, uint * param_6)
 * body: 1598:0c10-1598:0c6a;1598:0c6c-1598:0cf2
 */

undefined2 __cdecl16far
FUN_1598_0c10(undefined4 param_1,byte *param_2,uint param_3,undefined2 *param_4,undefined2 param_5,
             uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint in_DX;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  iVar11 = (int)param_1;
  pbVar4 = FUN_1588_08f4((undefined4 *)
                         CONCAT22(*(undefined2 *)(iVar11 + 0xe),
                                  (undefined4 *)*(undefined2 *)(iVar11 + 0xc)),param_2,param_3);
  uVar9 = in_DX | (uint)pbVar4;
  if (uVar9 != 0) {
    puVar5 = FUN_1618_c92a(param_1,(uint)pbVar4,in_DX,(int *)0x0);
    if (uVar9 == 0 && puVar5 == (uint *)0x0) {
      return 0x2a;
    }
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar11 + 4) + 0xc);
    uVar14 = (*(code *)*puVar3)();
    iVar11 = (int)((ulong)uVar14 >> 0x10);
    *param_4 = (int)uVar14;
    param_4[1] = iVar11;
    puVar12 = (uint *)*param_4;
    if (iVar11 != 0 || puVar12 != (uint *)0x0) {
      if (puVar5[4] < 5) {
        puVar6 = puVar5 + 2;
        uVar10 = uVar9;
      }
      else {
        puVar6 = (uint *)puVar5[2];
        uVar10 = puVar5[3];
      }
      uVar8 = puVar5[4];
      for (uVar7 = uVar8 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
        puVar2 = puVar12;
        puVar12 = puVar12 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      for (uVar8 = (uint)((uVar8 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
        puVar2 = puVar12;
        puVar12 = (uint *)((int)puVar12 + 1);
        puVar1 = puVar6;
        puVar6 = (uint *)((int)puVar6 + 1);
        *(char *)puVar2 = (char)*puVar1;
      }
      *param_6 = puVar5[4];
      ((uint *)param_6)[1] = 0;
      return 0;
    }
  }
  return 2;
}


