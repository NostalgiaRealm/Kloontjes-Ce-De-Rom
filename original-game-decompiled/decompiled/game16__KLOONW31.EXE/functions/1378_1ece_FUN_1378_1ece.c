
/* ==== FUN_1378_1ece @ 1378:1ece ==== 
 * signature: uint * __stdcall16far FUN_1378_1ece(int param_1, int param_2, long * param_3)
 * body: 1378:1ece-1378:1f38;1378:1f3a-1378:1f9e;1378:1fa0-1378:1fde;1378:1fe0-1378:202a;1378:202c-1378:20f9
 */

uint * __stdcall16far FUN_1378_1ece(int param_1,int param_2,long *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *unaff_SS;
  uint *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  long *plVar14;
  uint local_1c;
  uint local_1a;
  uint *local_18;
  uint *local_16;
  undefined2 uStack_14;
  byte local_11;
  uint *local_10;
  uint *local_e;
  uint local_c;
  uint local_a;
  uint uStack_8;
  uint *local_6;
  
  if (param_1 < *(int *)*param_3) {
    return (uint *)0x0;
  }
  plVar14 = (long *)param_3;
  iVar6 = (int)((ulong)param_3 >> 0x10);
  uVar2 = FUN_1128_0000((int)plVar14,iVar6);
  local_11 = (byte)uVar2;
  puVar10 = *(uint **)param_3;
  uStack_14 = *(undefined2 *)((int)plVar14 + 2);
  puVar12 = (undefined4 *)FUN_1090_053a(plVar14,iVar6);
  if ((puVar10[0xc] == 0xffff) && (puVar10[0x28] == 0xffff)) {
    piVar1 = (int *)*(undefined4 *)((int)*puVar12 + 8);
    puVar7 = (uint *)*piVar1;
    puVar4 = (uint *)((int *)piVar1)[1];
  }
  else {
    local_1c = puVar10[0xc];
    local_1a = puVar10[0xd];
    puVar7 = &local_1c;
    puVar4 = unaff_SS;
  }
  local_c = puVar10[0x2f];
  local_18 = (uint *)puVar10[0x1e];
  uStack_8 = *puVar10;
  local_a = 0;
  puVar11 = (uint *)&UINT_1628_1628;
  if (0 < (int)local_c) {
    local_a = 0;
    uVar8 = uStack_8;
    puVar9 = puVar7;
    do {
      uVar8 = uVar8 + *puVar9;
      puVar11 = unaff_SS;
      local_16 = puVar10;
      local_6 = puVar7;
      if (param_1 <= (int)uVar8) break;
      if ((&local_1c != puVar9) || (unaff_SS != puVar4)) {
        puVar9 = puVar9 + 2;
      }
      local_a = local_a + 1;
    } while ((int)local_a < (int)local_c);
  }
  if (local_c == local_a) {
    puVar7 = (uint *)puVar10[0x1e];
  }
  else {
    local_e = (uint *)puVar10[local_a + 0x30];
    if ((int)(local_a + 1) < (int)local_c) {
      local_10 = (uint *)puVar10[local_a + 0x31];
    }
    else {
      local_10 = (uint *)puVar10[0x1e];
    }
    local_6 = local_e;
    iVar3 = FUN_10a8_0dba((int)local_e,param_3);
    iVar3 = param_2 - iVar3;
    puVar7 = local_6;
    if ((int)puVar10[1] < iVar3) {
      puVar13 = *(uint **)(puVar10 + 0x1f);
      uVar8 = *puVar13;
      uStack_8 = ((uint *)puVar13)[1];
      local_16 = puVar10;
      local_a = uVar8;
      do {
        puVar10 = puVar7;
        iVar5 = FUN_1150_0326(CONCAT22(local_e,(int)puVar10 - (int)local_e),uVar8,uStack_8,param_3);
        local_c = iVar5 + local_16[1];
        if (((iVar3 <= (int)local_c) || ((int)local_18 <= (int)puVar10)) ||
           (*(char *)(uVar8 + (int)puVar10) == '\r')) break;
        if (*(int *)&DAT_1628_0634 == 0) {
          puVar7 = (uint *)*(undefined2 *)((int)*param_3 + 0x3c);
          puVar4 = (uint *)((int)puVar10 + 1);
          if ((int)puVar4 < (int)puVar7) goto LAB_1378_2063;
        }
        else {
          puVar13 = (uint *)FUN_10a8_036e((uint)puVar10,plVar14,iVar6);
          puVar4 = (uint *)puVar13;
LAB_1378_2063:
          puVar7 = puVar4;
        }
      } while ((local_10 != puVar7) || (local_18 == puVar7));
      puVar7 = puVar10;
      if (((puVar10 != (uint *)0x0) &&
          (((int)local_e < (int)puVar10 && ((int)puVar10 < (int)local_10)))) &&
         (iVar6 = FUN_1358_06ee(),
         iVar3 <= (int)((local_c - iVar6) + (int)(local_c - (local_c - iVar6)) / 2))) {
        if (*(int *)&DAT_1628_0634 == 0) {
          puVar7 = (uint *)((int)puVar10 + -1);
          if ((int)puVar10 + -1 < 0) {
            puVar7 = (uint *)0x0;
          }
        }
        else {
          puVar7 = (uint *)FUN_10a8_02e8((uint)puVar10,param_3);
        }
      }
    }
  }
  FUN_1128_0050(local_11,(long)param_3);
  return puVar7;
}


