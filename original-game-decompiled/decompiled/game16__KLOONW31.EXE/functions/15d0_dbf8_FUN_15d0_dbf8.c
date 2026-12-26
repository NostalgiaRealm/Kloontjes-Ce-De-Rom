
/* ==== FUN_15d0_dbf8 @ 15d0:dbf8 ==== 
 * signature: undefined __stdcall16far FUN_15d0_dbf8(char param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 15d0:dbf8-15d0:dd26;15d0:dd28-15d0:de06
 */

void __stdcall16far FUN_15d0_dbf8(char param_1,uint param_2,int param_3,undefined2 param_4)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined1 local_11;
  undefined2 local_6;
  
  iVar3 = param_3 + 0x2f48;
  local_11 = 1;
  iVar10 = param_2 - 6;
  if (-1 < iVar10) {
    bVar6 = (byte)param_2;
    if (param_1 == '\0') {
      if ((int)param_2 < 0x80) {
        uVar4 = 1;
        uVar7 = 0;
        bVar5 = bVar6 & 0x1f;
        if ((param_2 & 0x1f) != 0) {
          do {
            bVar11 = CARRY2(uVar4,uVar4);
            uVar4 = uVar4 * 2;
            uVar7 = uVar7 * 2 + (uint)bVar11;
            bVar5 = bVar5 - 1;
          } while (bVar5 != 0);
        }
        iVar9 = ((int)(param_2 & 0xffe7) >> 3) + param_3;
        puVar1 = (uint *)(iVar9 + 0x2f18);
        *puVar1 = *puVar1 & ~uVar4;
        puVar1 = (uint *)(iVar9 + 0x2f1a);
        *puVar1 = *puVar1 & ~uVar7;
      }
      if ((int)param_2 < 0x80) {
        uVar4 = 1;
        uVar7 = 0;
        bVar6 = bVar6 & 0x1f;
        if ((param_2 & 0x1f) != 0) {
          do {
            bVar11 = CARRY2(uVar4,uVar4);
            uVar4 = uVar4 * 2;
            uVar7 = uVar7 * 2 + (uint)bVar11;
            bVar6 = bVar6 - 1;
          } while (bVar6 != 0);
        }
        iVar9 = ((int)(param_2 & 0xffe7) >> 3) + param_3;
        puVar1 = (uint *)(iVar9 + 0x2ef8);
        *puVar1 = *puVar1 & ~uVar4;
        puVar1 = (uint *)(iVar9 + 0x2efa);
        *puVar1 = *puVar1 & ~uVar7;
      }
      local_6 = iVar10 * 0x18;
      iVar9 = (int)local_6 >> 0xf;
      uVar4 = (param_2 - 5) * 0x18;
      iVar8 = (int)uVar4 >> 0xf;
      if ((iVar9 <= iVar8) && ((iVar9 < iVar8 || (local_6 < uVar4)))) {
        uVar4 = (param_2 - 5) * 0x18;
        iVar8 = uVar4 + iVar10 * -0x18;
        iVar10 = ((((int)uVar4 >> 0xf) - iVar9) - (uint)(uVar4 < local_6)) + -1 + (uint)(iVar8 != 0)
        ;
        do {
          if (*(char *)(local_6 + iVar3) != '\0') {
            local_11 = 0;
            *(undefined1 *)(local_6 + iVar3) = 0;
          }
          local_6 = local_6 + 1;
          iVar8 = iVar8 + -1;
        } while ((iVar8 != 0) || (iVar10 = iVar10 + -1, -1 < iVar10));
      }
    }
    else {
      if ((int)param_2 < 0x80) {
        uVar4 = 1;
        uVar7 = 0;
        bVar5 = bVar6 & 0x1f;
        if ((param_2 & 0x1f) != 0) {
          do {
            bVar11 = CARRY2(uVar4,uVar4);
            uVar4 = uVar4 * 2;
            uVar7 = uVar7 * 2 + (uint)bVar11;
            bVar5 = bVar5 - 1;
          } while (bVar5 != 0);
        }
        iVar9 = ((int)(param_2 & 0xffe7) >> 3) + param_3;
        puVar1 = (uint *)(iVar9 + 0x2ef8);
        *puVar1 = *puVar1 | uVar4;
        puVar1 = (uint *)(iVar9 + 0x2efa);
        *puVar1 = *puVar1 | uVar7;
      }
      if ((int)param_2 < 0x80) {
        uVar4 = 1;
        uVar7 = 0;
        bVar6 = bVar6 & 0x1f;
        if ((param_2 & 0x1f) != 0) {
          do {
            bVar11 = CARRY2(uVar4,uVar4);
            uVar4 = uVar4 * 2;
            uVar7 = uVar7 * 2 + (uint)bVar11;
            bVar6 = bVar6 - 1;
          } while (bVar6 != 0);
        }
        iVar9 = ((int)(param_2 & 0xffe7) >> 3) + param_3;
        puVar1 = (uint *)(iVar9 + 0x2f18);
        *puVar1 = *puVar1 | uVar4;
        puVar1 = (uint *)(iVar9 + 0x2f1a);
        *puVar1 = *puVar1 | uVar7;
      }
      uVar4 = iVar10 * 0x18;
      iVar9 = (int)uVar4 >> 0xf;
      uVar7 = (param_2 - 5) * 0x18;
      iVar8 = (int)uVar7 >> 0xf;
      if ((iVar9 <= iVar8) && ((iVar9 < iVar8 || (uVar4 < uVar7)))) {
        uVar7 = (param_2 - 5) * 0x18;
        iVar8 = uVar7 + iVar10 * -0x18;
        iVar10 = ((((int)uVar7 >> 0xf) - iVar9) - (uint)(uVar7 < uVar4)) + -1 + (uint)(iVar8 != 0);
        local_6 = uVar4;
        do {
          if (*(char *)(local_6 + iVar3) == '\0') {
            local_11 = 0;
          }
          *(byte *)(local_6 + iVar3) = *(byte *)(local_6 + iVar3) | 1;
          local_6 = local_6 + 1;
          iVar8 = iVar8 + -1;
        } while ((iVar8 != 0) || (iVar10 = iVar10 + -1, -1 < iVar10));
      }
      pbVar2 = (byte *)(uVar4 + 8 + iVar3);
      *pbVar2 = *pbVar2 & 0xfe;
      pbVar2 = (byte *)(uVar4 + 9 + iVar3);
      *pbVar2 = *pbVar2 & 0xfe;
      pbVar2 = (byte *)(uVar4 + 10 + iVar3);
      *pbVar2 = *pbVar2 & 0xfe;
      pbVar2 = (byte *)(uVar4 + 10 + iVar3 + 1);
      *pbVar2 = *pbVar2 & 0xfe;
    }
    *(byte *)(param_3 + 0x510c) = *(byte *)(param_3 + 0x510c) & local_11;
  }
  return;
}


