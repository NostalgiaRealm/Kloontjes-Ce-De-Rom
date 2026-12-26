
/* ==== FUN_15e8_a976 @ 15e8:a976 ==== 
 * signature: long __stdcall16far FUN_15e8_a976(byte * param_1, undefined4 * param_2)
 * body: 15e8:a976-15e8:a996;15e8:a998-15e8:aab6
 */

long __stdcall16far FUN_15e8_a976(byte *param_1,undefined4 *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  uint *puVar8;
  byte *pbVar9;
  int iVar10;
  ulong *puVar11;
  undefined4 local_18;
  ulong local_10;
  undefined4 local_c;
  undefined2 local_6;
  
  if (*param_1 == 0xff) {
    uVar6 = 0xffff;
    pbVar9 = (byte *)param_1;
    do {
      pbVar9 = pbVar9 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pbVar9 != 0);
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)*param_1;
  }
  uVar6 = uVar6 + 2 & 0xfffe;
  local_10 = (ulong)uVar6;
  iVar10 = (int)((ulong)param_2 >> 0x10);
  puVar7 = (ulong *)param_2;
  puVar8 = *(uint **)param_2;
  local_6 = *(undefined2 *)((int)puVar7 + 2);
  iVar4 = puVar8[1] + (uint)CARRY2(uVar6,*puVar8);
  if (((int)puVar8[3] <= iVar4) && (((int)puVar8[3] < iVar4 || (puVar8[2] < uVar6 + *puVar8)))) {
    uVar6 = puVar8[2];
    uVar1 = puVar8[3];
    uVar3 = (uint)(CONCAT12((uVar1 & 1) != 0,uVar6) >> 1);
    uVar5 = uVar3 + uVar6;
    iVar4 = ((int)uVar1 >> 1) + uVar1 + (uint)CARRY2(uVar3,uVar6);
    local_c = CONCAT22(iVar4,uVar5);
    if ((-1 < iVar4) &&
       (((0 < iVar4 || (0xfff2 < uVar5)) &&
        (local_c = 0xfff2, 0xfff2 < (long)(*(long *)puVar8 + local_10))))) {
      return -1;
    }
    puVar11 = FUN_1078_02d4(3,local_c + 0xd,puVar7,iVar10);
    if ((int)((ulong)puVar11 >> 0x10) == 0 && (ulong *)puVar11 == (ulong *)0x0) {
      local_c = *(long *)((int)*param_2 + 4) + local_10;
      puVar11 = FUN_1078_02d4(3,local_c + 0xd,puVar7,iVar10);
      if ((int)((ulong)puVar11 >> 0x10) == 0 && (ulong *)puVar11 == (ulong *)0x0) {
        return -1;
      }
    }
    local_6 = (undefined2)((ulong)*param_2 >> 0x10);
    puVar8 = (uint *)(uint *)*param_2;
    *(long *)(puVar8 + 2) = local_c;
  }
  local_18 = (uint *)CONCAT22(local_6,puVar8);
  FUN_1120_0a98(local_10,(undefined2 *)CONCAT22(local_6,(undefined2 *)((int)puVar8 + *puVar8 + 0xc))
                ,(undefined2 *)param_1);
  lVar2 = *(long *)local_18;
  *(ulong *)local_18 = *(long *)local_18 + local_10;
  return lVar2;
}


