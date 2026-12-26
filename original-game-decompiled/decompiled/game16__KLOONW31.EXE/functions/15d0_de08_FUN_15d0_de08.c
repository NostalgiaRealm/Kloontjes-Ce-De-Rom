
/* ==== FUN_15d0_de08 @ 15d0:de08 ==== 
 * signature: undefined __stdcall16far FUN_15d0_de08(uint param_1, int param_2, undefined2 param_3)
 * body: 15d0:de08-15d0:deae;15d0:deb0-15d0:df6e
 */

void __stdcall16far FUN_15d0_de08(uint param_1,int param_2,undefined2 param_3)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  byte local_11;
  uint local_6;
  
  local_11 = 1;
  iVar8 = param_1 - 6;
  if (-1 < iVar8) {
    bVar4 = (byte)param_1;
    if ((int)param_1 < 0x80) {
      uVar2 = 1;
      uVar5 = 0;
      bVar3 = bVar4 & 0x1f;
      if ((param_1 & 0x1f) != 0) {
        do {
          bVar10 = CARRY2(uVar2,uVar2);
          uVar2 = uVar2 * 2;
          uVar5 = uVar5 * 2 + (uint)bVar10;
          bVar3 = bVar3 - 1;
        } while (bVar3 != 0);
      }
      iVar7 = ((int)(param_1 & 0xffe7) >> 3) + param_2;
      puVar1 = (uint *)(iVar7 + 0x2f08);
      *puVar1 = *puVar1 & ~uVar2;
      puVar1 = (uint *)(iVar7 + 0x2f0a);
      *puVar1 = *puVar1 & ~uVar5;
    }
    if ((int)param_1 < 0x80) {
      uVar2 = 1;
      uVar5 = 0;
      bVar3 = bVar4 & 0x1f;
      if ((param_1 & 0x1f) != 0) {
        do {
          bVar10 = CARRY2(uVar2,uVar2);
          uVar2 = uVar2 * 2;
          uVar5 = uVar5 * 2 + (uint)bVar10;
          bVar3 = bVar3 - 1;
        } while (bVar3 != 0);
      }
      iVar7 = ((int)(param_1 & 0xffe7) >> 3) + param_2;
      bVar10 = (uVar5 & *(uint *)(iVar7 + 0x2f1a)) != 0 || (uVar2 & *(uint *)(iVar7 + 0x2f18)) != 0;
    }
    else {
      bVar10 = false;
    }
    if ((!bVar10) && ((int)param_1 < 0x80)) {
      uVar2 = 1;
      uVar5 = 0;
      bVar4 = bVar4 & 0x1f;
      if ((param_1 & 0x1f) != 0) {
        do {
          bVar10 = CARRY2(uVar2,uVar2);
          uVar2 = uVar2 * 2;
          uVar5 = uVar5 * 2 + (uint)bVar10;
          bVar4 = bVar4 - 1;
        } while (bVar4 != 0);
      }
      iVar7 = ((int)(param_1 & 0xffe7) >> 3) + param_2;
      puVar1 = (uint *)(iVar7 + 0x2ef8);
      *puVar1 = *puVar1 & ~uVar2;
      puVar1 = (uint *)(iVar7 + 0x2efa);
      *puVar1 = *puVar1 & ~uVar5;
    }
    local_6 = iVar8 * 0x18;
    iVar7 = (int)local_6 >> 0xf;
    uVar2 = (param_1 - 5) * 0x18;
    iVar6 = (int)uVar2 >> 0xf;
    if ((iVar7 <= iVar6) && ((iVar7 < iVar6 || (local_6 < uVar2)))) {
      uVar2 = (param_1 - 5) * 0x18;
      iVar6 = uVar2 + iVar8 * -0x18;
      iVar8 = ((((int)uVar2 >> 0xf) - iVar7) - (uint)(uVar2 < local_6)) + -1 + (uint)(iVar6 != 0);
      do {
        pbVar9 = (byte *)(local_6 + param_2 + 0x2f48);
        if ((*pbVar9 != 0) && ((*pbVar9 & 0xfd) == 0)) {
          local_11 = 0;
        }
        *pbVar9 = *pbVar9 & 0xfd;
        local_6 = local_6 + 1;
        iVar6 = iVar6 + -1;
      } while ((iVar6 != 0) || (iVar8 = iVar8 + -1, -1 < iVar8));
    }
    *(byte *)(param_2 + 0x510c) = *(byte *)(param_2 + 0x510c) & local_11;
  }
  return;
}


