
/* ==== FUN_1048_0000 @ 1048:0000 ==== 
 * signature: uint __stdcall16far FUN_1048_0000(uint * param_1, undefined4 * param_2)
 * body: 1048:0000-1048:00d2;1048:00d4-1048:013e;1048:0140-1048:01d2;1048:01d4-1048:01ec;1048:01ee-1048:0206;1048:0208-1048:0236
 */

uint __stdcall16far FUN_1048_0000(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  uint local_14;
  uint local_10;
  ulong local_e;
  
                    /* Segment:    10
                       Offset:     000ea480
                       Length:     0e19
                       Min Alloc:  0e1a
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  local_e = 0x30000;
  puVar12 = (uint *)param_1;
  uVar16 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1628_0212 != 0) goto LAB_1048_0140;
  uVar17 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2a10 >> 0x10);
  iVar13 = (int)*(undefined4 *)*DAT_1628_2a10;
  puVar3 = (undefined4 *)*(undefined4 *)(iVar13 + 6);
  iVar13 = *(int *)(iVar13 + 8);
  puVar6 = (undefined4 *)puVar3;
  if (iVar13 == 0 && puVar6 == (undefined4 *)0x0) goto LAB_1048_0140;
  plVar4 = (long *)*puVar6;
  if (*plVar4 != *(long *)*param_2) goto LAB_1048_0140;
  local_10 = 0xffff;
  iVar13 = (int)((long *)plVar4)[1];
  if (iVar13 == 3) {
    local_10 = (puVar12[1] & 0xe3ff) >> 10 | puVar12[2] >> 0xd;
    uVar7 = (*param_1 & 0xe07f) >> 7;
LAB_1048_0090:
    local_10 = local_10 | uVar7;
  }
  else {
    if (iVar13 == 4) {
      local_10 = ((uint)*(byte *)((int)puVar12 + 5) | *param_1 & 0xf00f) >> 4;
      uVar7 = *(byte *)((int)puVar12 + 3) & 0xf0;
      goto LAB_1048_0090;
    }
    if (iVar13 == 5) {
      local_10 = (*(byte *)((int)puVar12 + 5) - 0xfb &
                 -(uint)(*(byte *)((int)puVar12 + 5) + 4 < 0xff)) + 0xff >> 3 & 0x1f |
                 ((*(byte *)((int)puVar12 + 3) - 0xfb &
                  -(uint)(*(byte *)((int)puVar12 + 3) + 4 < 0xff)) + 0xff >> 3 & 0x1f) << 5 |
                 ((*(byte *)((int)puVar12 + 1) - 0xfb &
                  -(uint)(*(byte *)((int)puVar12 + 1) + 4 < 0xff)) + 0xff >> 3 & 0x1f) << 10;
    }
  }
  if (local_10 != 0xffff) {
    uVar5 = *puVar3;
    return (uint)*(byte *)((int)uVar5 + 6 + local_10);
  }
LAB_1048_0140:
  uVar17 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
  local_14 = *(uint *)((int)*param_2 + 6);
  if (((*param_1 != 0) || (puVar12[1] != 0)) || (puVar12[2] != 0)) {
    uVar7 = *param_1;
    uVar1 = puVar12[1];
    uVar2 = puVar12[2];
    iVar15 = 0;
    iVar8 = local_14 + 1;
    iVar13 = (int)*param_2;
    do {
      uVar9 = *(uint *)(iVar13 + 10);
      if (uVar7 < uVar9) {
        uVar9 = uVar9 - uVar7;
      }
      else {
        uVar9 = uVar7 - uVar9;
      }
      uVar10 = *(uint *)(iVar13 + 0xc);
      if (uVar1 < uVar10) {
        uVar10 = uVar10 - uVar1;
      }
      else {
        uVar10 = uVar1 - uVar10;
      }
      uVar11 = *(uint *)(iVar13 + 0xe);
      if (uVar2 < uVar11) {
        uVar11 = uVar11 - uVar2;
      }
      else {
        uVar11 = uVar2 - uVar11;
      }
      uVar14 = (ulong)uVar9 + (ulong)uVar10 + (ulong)uVar11;
    } while (((local_e < uVar14) || (iVar15 = iVar8, local_e = uVar14, uVar14 != 0)) &&
            (iVar8 = iVar8 + -1, iVar13 = iVar13 + 8, iVar8 != 0));
    local_14 = (local_14 + 1) - iVar15;
  }
  return local_14;
}


