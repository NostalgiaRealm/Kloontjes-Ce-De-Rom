
/* ==== FUN_15d0_c3e8 @ 15d0:c3e8 ==== 
 * signature: uint * __stdcall16far FUN_15d0_c3e8(byte * param_1)
 * body: 15d0:c3e8-15d0:c422;15d0:c424-15d0:c46c;15d0:c46e-15d0:c49a;15d0:c49c-15d0:c4b4;15d0:c4b6-15d0:c4ce;15d0:c4d0-15d0:c4ea;15d0:c4ec-15d0:c590;15d0:c592-15d0:c5b3
 */

uint * __stdcall16far FUN_15d0_c3e8(byte *param_1)

{
  undefined2 *puVar1;
  byte *pbVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 in_DX;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uVar10;
  uint *puVar11;
  uint local_c;
  uint local_8;
  
  uVar4 = FUN_15d0_c3c2(*(uint *)((byte *)param_1 + 2));
  iVar5 = FUN_15d0_c3b2(uVar4);
  puVar11 = FUN_1138_0044(CONCAT22(in_DX,iVar5));
  iVar5 = (int)((ulong)puVar11 >> 0x10);
  if (iVar5 == 0 && (uint *)puVar11 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar1 = *(undefined2 **)puVar11;
  uVar6 = FUN_11f0_068a();
  uVar10 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar7 = (undefined2 *)puVar1;
  *puVar1 = uVar6;
  puVar7[1] = iVar5;
  puVar7[2] = 0x8000;
  puVar7[3] = uVar4 - 1;
  uVar8 = *(int *)((byte *)param_1 + 2) - 1;
  if (((((byte *)param_1)[4] == 0xff) && (((byte *)param_1)[5] == 0xff)) &&
     (((byte *)param_1)[6] == 0xff)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((uVar4 == 0x100) && (*(uint *)((byte *)param_1 + 2) < 0xed)) {
    local_c = 10;
    goto LAB_15d0_c4f4;
  }
  if (*(uint *)((byte *)param_1 + 2) < uVar4) {
    uVar9 = uVar8;
    if (!bVar3) {
      uVar9 = 0;
    }
    if (((byte *)param_1)[uVar9 * 4 + 4] == 0xff) {
      uVar9 = uVar8;
      if (!bVar3) {
        uVar9 = 0;
      }
      if (((byte *)param_1)[uVar9 * 4 + 5] == 0xff) {
        uVar9 = uVar8;
        if (!bVar3) {
          uVar9 = 0;
        }
        if (((byte *)param_1)[uVar9 * 4 + 6] == 0xff) goto LAB_15d0_c4ec;
      }
    }
    local_c = 1;
  }
  else {
LAB_15d0_c4ec:
    local_c = 0;
  }
LAB_15d0_c4f4:
  uVar9 = 0;
  pbVar2 = (byte *)param_1;
  do {
    local_8 = uVar9;
    if (bVar3) {
      local_8 = uVar8 - uVar9;
    }
    iVar5 = local_c + local_8;
    puVar7[iVar5 * 4 + 5] = (uint)pbVar2[4] * 0x101;
    puVar7[iVar5 * 4 + 6] = (uint)pbVar2[5] * 0x101;
    puVar7[iVar5 * 4 + 7] = (uint)pbVar2[6] * 0x101;
    uVar9 = uVar9 + 1;
    pbVar2 = pbVar2 + 4;
  } while (uVar9 <= uVar8);
  if ((local_c < 10) || ((uVar4 - *(int *)((byte *)param_1 + 2)) - local_c < 10)) {
    if (local_c != 0) {
      puVar7[5] = 0xffff;
      puVar7[6] = 0xffff;
      puVar7[7] = 0xffff;
    }
  }
  else {
    FUN_15d0_4564((undefined4 *)puVar11);
  }
  return puVar11;
}


