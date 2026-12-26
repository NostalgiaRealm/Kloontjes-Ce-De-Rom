
/* ==== FUN_14f0_08b0 @ 14f0:08b0 ==== 
 * signature: uint __stdcall16far FUN_14f0_08b0(uint param_1, undefined4 * param_2)
 * body: 14f0:08b0-14f0:09f0
 */

uint __stdcall16far FUN_14f0_08b0(uint param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  uint *puVar8;
  uint *puVar9;
  int *piVar10;
  uint *local_12;
  
  uVar7 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar3 = (int)*param_2;
  puVar1 = (uint *)*(int *)(iVar3 + 0x1e);
  uVar6 = *(uint *)(iVar3 + 0x20);
  local_12 = (uint *)((ulong)uVar6 << 0x10);
  if (uVar6 == 0 && puVar1 == (uint *)0x0) {
    iVar3 = *(int *)((int)*param_2 + 0x48);
    puVar8 = FUN_15e8_af88(iVar3);
    uVar6 = (uint)((ulong)puVar8 >> 0x10);
    puVar1 = (uint *)puVar8;
    local_12 = (uint *)((ulong)uVar6 << 0x10);
    if (puVar8 == (uint *)0x0) {
      return 0xffff;
    }
    uVar7 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar4 = (int)*param_2;
    *(int *)(iVar4 + 0x1e) = (int)puVar1;
    *(uint *)(iVar4 + 0x20) = uVar6;
    uVar7 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar5 = (int)*param_2;
    iVar4 = *(int *)(iVar5 + 0x14);
    if ((*(byte *)(iVar5 + 0x27) & 2) != 0) {
      puVar9 = FUN_15e8_b068((uint *)0x0,'\x01',0x37,(int *)puVar8);
      if (puVar9 != (uint *)0x0) {
        ((uint *)puVar9 + 2)[0] = 0;
        ((uint *)puVar9 + 2)[1] = 0;
      }
      puVar9 = FUN_15e8_b068((uint *)0x0,'\x01',0x1c2,(int *)puVar8);
      if (puVar9 != (uint *)0x0) {
        ((uint *)puVar9 + 2)[0] = 0;
        ((uint *)puVar9 + 2)[1] = 0;
      }
    }
    uVar6 = 0;
    if (0 < iVar3) {
      do {
        piVar10 = (int *)FUN_14f0_09f2(uVar6,(undefined4 *)param_2,param_2._2_2_);
        local_12 = puVar8;
        if (-1 < *piVar10) {
          puVar9 = puVar8;
          uVar2 = FUN_14f0_086c(*piVar10,iVar4);
          puVar9 = FUN_15e8_b068((uint *)0x0,'\x01',uVar2,(int *)puVar9);
          uVar7 = (undefined2)((ulong)puVar9 >> 0x10);
          if (puVar9 == (uint *)0x0) break;
          ((uint *)puVar9)[2] = uVar6;
          ((uint *)puVar9)[3] = (int)uVar6 >> 0xf;
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < iVar3);
    }
  }
  puVar8 = FUN_15e8_b068((uint *)0x0,'\0',param_1,
                         (int *)CONCAT22((int)((ulong)local_12 >> 0x10),puVar1));
  if (puVar8 == (uint *)0x0) {
    return 0xffff;
  }
  return ((uint *)puVar8)[2];
}


