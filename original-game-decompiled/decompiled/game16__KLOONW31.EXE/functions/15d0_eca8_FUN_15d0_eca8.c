
/* ==== FUN_15d0_eca8 @ 15d0:eca8 ==== 
 * signature: uint __stdcall16far FUN_15d0_eca8(undefined4 param_1)
 * body: 15d0:eca8-15d0:ed0a;15d0:ed0c-15d0:ed74;15d0:ed76-15d0:ed9b;15d0:eda8-15d0:eddc;15d0:edde-15d0:edfa;15d0:edfc-15d0:eeaa;15d0:eeac-15d0:eeb3
 */

uint __stdcall16far FUN_15d0_eca8(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long *plVar11;
  undefined2 uVar12;
  bool bVar13;
  undefined4 uVar14;
  long local_6;
  ulong uVar5;
  
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  iVar10 = (int)param_1;
  uVar2 = *(int *)(iVar10 + 0x5f1a) + *(int *)(iVar10 + 0x5f1c);
  uVar3 = *(uint *)(iVar10 + 0xe) | *(uint *)(iVar10 + 0xc);
  uVar5 = (ulong)uVar3;
  if ((uVar3 != 0) &&
     ((((*(long *)(iVar10 + 0x2f28) != 0 || (*(long *)(iVar10 + 0x2f2c) != 0)) ||
       (*(long *)(iVar10 + 0x2f30) != 0)) ||
      (uVar3 = *(uint *)(iVar10 + 0x2f36) | *(uint *)(iVar10 + 0x2f34), uVar5 = (ulong)uVar3,
      uVar3 != 0)))) {
    uVar3 = 0;
    plVar11 = (long *)(iVar10 + 0xfac);
    do {
      if ((int)uVar3 < 0x80) {
        uVar4 = 1;
        uVar9 = 0;
        bVar6 = (byte)uVar3 & 0x1f;
        if ((uVar3 & 0x1f) != 0) {
          do {
            bVar13 = CARRY2(uVar4,uVar4);
            uVar4 = uVar4 * 2;
            uVar9 = uVar9 * 2 + (uint)bVar13;
            bVar6 = bVar6 - 1;
          } while (bVar6 != 0);
        }
        iVar7 = ((int)(uVar3 & 0xffe7) >> 3) + iVar10;
        bVar13 = (uVar9 & *(uint *)(iVar7 + 0x2f2a)) != 0 ||
                 (uVar4 & *(uint *)(iVar7 + 0x2f28)) != 0;
      }
      else {
        bVar13 = false;
      }
      if (bVar13) {
        iVar7 = (int)uVar2 >> 0xf;
        uVar14 = FUN_1610_cbdf(uVar3,uVar3,uVar2,iVar7,uVar2,iVar7,
                               (int *)(int *)*(undefined4 *)(iVar10 + 0xc),
                               (int)((ulong)*(undefined4 *)(iVar10 + 0xc) >> 0x10));
        iVar8 = (int)((ulong)uVar14 >> 0x10);
        if (iVar8 == 0 && (uint)uVar14 == 0) {
          local_6 = 0;
        }
        else {
          local_6 = FUN_1610_cb3e((uint)uVar14,iVar8,(int *)(int *)*(undefined4 *)(iVar10 + 0xc),
                                  (int)((ulong)*(undefined4 *)(iVar10 + 0xc) >> 0x10));
        }
        iVar8 = (int)((ulong)local_6 >> 0x10);
        switch(uVar3) {
        case 0:
        case 2:
        case 3:
        case 4:
          *plVar11 = local_6;
          break;
        case 1:
          plVar11[-1] = local_6;
          break;
        case 5:
          plVar11[3] = local_6;
          break;
        default:
          plVar11[1] = local_6;
          uVar14 = FUN_1610_e5f2((uint)local_6,iVar8,(int *)(int *)*(undefined4 *)(iVar10 + 0xc),
                                 (int)((ulong)*(undefined4 *)(iVar10 + 0xc) >> 0x10));
          if (((uint)uVar14 == uVar2) && ((int)((ulong)uVar14 >> 0x10) == iVar7)) {
            *(byte *)((int)plVar11 + 0x12) = *(byte *)((int)plVar11 + 0x12) & 0x7f;
          }
        }
        if (local_6 != 0) {
          uVar14 = FUN_1610_e654((uint)local_6,iVar8,(int *)(int *)*(undefined4 *)(iVar10 + 0xc),
                                 (int)((ulong)*(undefined4 *)(iVar10 + 0xc) >> 0x10));
          if ((((uint)uVar14 == uVar2) && ((int)((ulong)uVar14 >> 0x10) == iVar7)) &&
             ((int)uVar3 < 0x80)) {
            uVar4 = 1;
            uVar9 = 0;
            bVar6 = (byte)uVar3 & 0x1f;
            if ((uVar3 & 0x1f) != 0) {
              do {
                bVar13 = CARRY2(uVar4,uVar4);
                uVar4 = uVar4 * 2;
                uVar9 = uVar9 * 2 + (uint)bVar13;
                bVar6 = bVar6 - 1;
              } while (bVar6 != 0);
            }
            iVar7 = ((int)(uVar3 & 0xffe7) >> 3) + iVar10;
            puVar1 = (uint *)(iVar7 + 0x2f28);
            *puVar1 = *puVar1 & ~uVar4;
            puVar1 = (uint *)(iVar7 + 0x2f2a);
            *puVar1 = *puVar1 & ~uVar9;
          }
        }
      }
      plVar11 = plVar11 + 6;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 0x7e);
    uVar2 = *(uint *)(iVar10 + 0x2f2a) | *(uint *)(iVar10 + 0x2f28);
    if (((uVar2 == 0) &&
        (uVar2 = *(uint *)(iVar10 + 0x2f2e) | *(uint *)(iVar10 + 0x2f2c), uVar2 == 0)) &&
       (uVar2 = *(uint *)(iVar10 + 0x2f32) | *(uint *)(iVar10 + 0x2f30), uVar2 == 0)) {
      uVar2 = *(uint *)(iVar10 + 0x2f36) | *(uint *)(iVar10 + 0x2f34);
      uVar5 = (ulong)uVar2;
      if (uVar2 == 0) goto LAB_15d0_eeac;
    }
    return uVar2 & 0xff00;
  }
LAB_15d0_eeac:
  return (uint)CONCAT31((int3)(uVar5 >> 8),1);
}


