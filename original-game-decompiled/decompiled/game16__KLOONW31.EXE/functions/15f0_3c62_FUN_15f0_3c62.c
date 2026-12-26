
/* ==== FUN_15f0_3c62 @ 15f0:3c62 ==== 
 * signature: undefined __stdcall16far FUN_15f0_3c62(uint param_1, undefined4 * param_2, int * param_3)
 * body: 15f0:3c62-15f0:3cfa;15f0:3cfc-15f0:3e31
 */

void __stdcall16far FUN_15f0_3c62(uint param_1,undefined4 *param_2,int *param_3)

{
  long *plVar1;
  uint *puVar2;
  long *plVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined2 uVar12;
  long local_1e;
  uint *local_1a;
  uint local_16 [2];
  undefined2 local_12;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  uint *local_6;
  
  local_6 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,local_16),'\x01',param_1,param_3);
  uVar5 = (uint)((ulong)local_6 >> 0x10);
  puVar4 = (uint *)local_6;
  uVar6 = uVar5 | (uint)puVar4;
  if (uVar6 != 0) {
    if (*(long *)local_6 == 3) {
      puVar2 = (uint *)puVar4[2];
      local_a._2_2_ = puVar4[3];
      local_10 = (uint *)*(undefined4 *)((int)*(undefined4 *)puVar2 + 8);
      FUN_15e8_b216((int *)local_10);
      uVar11 = (undefined2)((ulong)*(undefined4 *)puVar2 >> 0x10);
      iVar7 = (int)*(undefined4 *)puVar2;
      plVar3 = (long *)*(undefined2 *)(iVar7 + 4);
      local_12 = *(undefined2 *)(iVar7 + 6);
      *(undefined2 *)((int)*plVar3 + 0x18) = 0xffff;
      plVar1 = (long *)((int)*param_2 + 4);
      *plVar1 = *plVar1 + *(long *)((int)*plVar3 + 4);
      FUN_1058_0880((long *)CONCAT22(local_12,plVar3));
      local_a = (uint *)CONCAT22(local_a._2_2_,puVar2);
    }
    else {
      puVar4 = FUN_15f0_3c56();
      local_10 = (uint *)CONCAT22(uVar6,puVar4);
      if (uVar6 == 0 && puVar4 == (uint *)0x0) {
        return;
      }
      local_1a = FUN_1068_05e8(1,0x14);
      local_a = local_1a;
      if (local_1a == (uint *)0x0) {
        FUN_1058_0774((long *)local_10);
        return;
      }
      local_6 = *(uint **)local_1a;
      uVar11 = (undefined2)((ulong)local_6 >> 0x10);
      puVar4 = (uint *)local_6;
      *local_6 = 0x4a08;
      puVar4[1] = (uint)(uint *)&UINT_1628_15f0;
      *(undefined1 *)(puVar4 + 9) = 0;
      puVar4[7] = 0;
      puVar4[6] = 0;
      *(uint **)(puVar4 + 4) = local_10;
      puVar4[8] = param_1;
      local_1e = 3;
      uVar11 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
      iVar7 = local_16[0] * 0xc + (int)*(undefined4 *)param_3;
      *(undefined4 *)(iVar7 + 0x18) = 3;
      *(undefined4 *)(iVar7 + 0x1c) = local_1a;
      FUN_15f0_3a10((long *)CONCAT22(unaff_SS,&local_1e),param_1);
    }
    *(undefined4 *)((int)*(undefined4 *)local_a + 4) = param_2;
    *(uint *)((int)*param_2 + 0x18) = local_16[0];
    local_c = *(int *)((int)*param_2 + 0x48);
    iVar7 = 0;
    if (0 < local_c) {
      iVar10 = 0;
      do {
        puVar4 = (uint *)local_10;
        uVar12 = (undefined2)((ulong)local_10 >> 0x10);
        uVar11 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar8 = (int)*param_2;
        piVar9 = (int *)(*(int *)(iVar8 + 0x4a) + iVar8 + iVar10);
        local_a = (uint *)CONCAT22(uVar11,piVar9);
        uVar5 = FUN_10a8_1a3e(*piVar9);
        local_6 = FUN_15e8_b068((uint *)0x0,'\x01',uVar5,(int *)CONCAT22(uVar12,puVar4));
        iVar8 = (int)((ulong)local_6 >> 0x10);
        if (iVar8 == 0 && (uint *)local_6 == (uint *)0x0) {
          return;
        }
        local_6[0] = 4;
        local_6[1] = 0;
        *(long *)((uint *)local_6 + 2) = (long)iVar7;
        iVar10 = iVar10 + 0x2a;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_c);
    }
  }
  return;
}


