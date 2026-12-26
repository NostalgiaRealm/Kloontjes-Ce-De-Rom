
/* ==== FUN_15f0_97a6 @ 15f0:97a6 ==== 
 * signature: uint * __stdcall16far FUN_15f0_97a6(undefined4 * param_1)
 * body: 15f0:97a6-15f0:97e2;15f0:97e4-15f0:9842
 */

uint * __stdcall16far FUN_15f0_97a6(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  uint *puVar9;
  uint *puVar10;
  int local_8;
  
  uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar6 = (int)*param_1;
  iVar1 = *(int *)(iVar6 + 0x14);
  local_8 = *(int *)(iVar6 + 0x3e);
  iVar6 = *(int *)(iVar6 + 0x3c);
  puVar9 = FUN_15e8_af88(iVar6);
  iVar5 = (int)((ulong)puVar9 >> 0x10);
  puVar3 = (uint *)puVar9;
  if (iVar5 == 0 && puVar3 == (uint *)0x0) {
    FUN_14f0_013c();
    puVar3 = (uint *)0x0;
    iVar5 = 0;
  }
  else {
    if (0 < iVar6) {
      do {
        puVar10 = puVar9;
        uVar4 = FUN_14f0_086c(*(int *)((int)*param_1 + local_8),iVar1);
        FUN_15e8_b068((uint *)0x0,'\x01',uVar4,(int *)puVar10);
        local_8 = local_8 + 2;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    puVar2 = *(undefined2 **)puVar9;
    uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar7 = (undefined2 *)puVar2;
    *puVar2 = 0xb5c0;
    puVar7[1] = (uint *)&UINT_1628_1620;
    *(undefined4 *)(puVar7 + 2) = 1;
    *(undefined4 **)(puVar7 + 4) = param_1;
  }
  return (uint *)CONCAT22(iVar5,puVar3);
}


