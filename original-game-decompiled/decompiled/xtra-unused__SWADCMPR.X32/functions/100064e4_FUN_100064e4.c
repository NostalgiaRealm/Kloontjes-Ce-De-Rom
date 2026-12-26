
/* ==== FUN_100064e4 @ 100064e4 ==== 
 * signature: undefined __cdecl FUN_100064e4(int param_1, int param_2)
 * body: 100064e4-10006b26
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_100064e4(int param_1,int param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  ushort uVar3;
  undefined2 *puVar4;
  uint uVar5;
  ushort *puVar6;
  short *psVar7;
  int iVar8;
  ushort **ppuVar9;
  int iVar10;
  int *piVar11;
  int local_28;
  ushort *local_24;
  ushort *local_20;
  uint local_1c;
  uint local_18;
  ushort *local_14;
  ushort *local_10;
  ushort *local_c;
  ushort *local_8;
  
  FUN_10005678();
  uVar3 = DAT_10020b2a;
  if (DAT_10020b2e == 1) {
    if (((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 4] != 0) &&
       ((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 5] == 2)) {
      if ((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 6] != 0) {
        psVar7 = &DAT_10020a4c + param_1 * 0x16 + param_2 * 0x30 + 3;
        iVar10 = param_2 * 0x7c;
        local_8 = (ushort *)0x8;
        puVar6 = (ushort *)(&DAT_10020940 + iVar10);
        do {
          uVar3 = FUN_10005689(*(int *)(&DAT_10011928 + *psVar7 * 4));
          *puVar6 = uVar3;
          puVar6 = puVar6 + 1;
          local_8 = (ushort *)((int)local_8 + -1);
        } while (local_8 != (ushort *)0x0);
        local_10 = (ushort *)0x3;
        puVar6 = (ushort *)(&DAT_10020974 + iVar10);
        do {
          local_c = (ushort *)0x3;
          local_8 = puVar6;
          do {
            uVar3 = FUN_10005689(*(int *)(&DAT_10011928 + *psVar7 * 4));
            *local_8 = uVar3;
            local_c = (ushort *)((int)local_c + -1);
            local_8 = local_8 + 0xd;
          } while (local_c != (ushort *)0x0);
          puVar6 = puVar6 + 1;
          local_10 = (ushort *)((int)local_10 + -1);
        } while (local_10 != (ushort *)0x0);
        local_10 = (ushort *)0x6;
        puVar6 = (ushort *)(&DAT_1002097a + iVar10);
        do {
          local_c = (ushort *)0x3;
          local_8 = puVar6;
          do {
            uVar3 = FUN_10005689(*(int *)(&DAT_10011968 + *psVar7 * 4));
            *local_8 = uVar3;
            local_c = (ushort *)((int)local_c + -1);
            local_8 = local_8 + 0xd;
          } while (local_c != (ushort *)0x0);
          puVar6 = puVar6 + 1;
          local_10 = (ushort *)((int)local_10 + -1);
        } while (local_10 != (ushort *)0x0);
        puVar4 = (undefined2 *)(&DAT_10020986 + iVar10);
        iVar10 = 3;
        do {
          *puVar4 = 0;
          puVar4 = puVar4 + 0xd;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        return;
      }
      local_8 = (ushort *)0x0;
      piVar11 = &DAT_10011920;
      do {
        iVar10 = piVar11[-1];
        if (iVar10 < *piVar11) {
          local_10 = (ushort *)(&DAT_1002096e + (param_2 * 0x3e + iVar10) * 2);
          do {
            local_14 = (ushort *)0x3;
            local_c = local_10;
            do {
              uVar3 = FUN_10005689(*(int *)(&DAT_10011928 +
                                           ((int)(short)(&DAT_10020a4c)
                                                        [param_1 * 0x16 + param_2 * 0x30 + 3] +
                                           (int)local_8) * 4));
              *local_c = uVar3;
              local_14 = (ushort *)((int)local_14 + -1);
              local_c = local_c + 0xd;
            } while (local_14 != (ushort *)0x0);
            local_10 = local_10 + 1;
            iVar10 = iVar10 + 1;
          } while (iVar10 < *piVar11);
        }
        local_8 = (ushort *)((int)local_8 + 0x10);
        piVar11 = piVar11 + 1;
      } while (piVar11 < &DAT_10011928);
      iVar10 = 3;
      puVar4 = (undefined2 *)(&DAT_10020986 + param_2 * 0x7c);
      do {
        *puVar4 = 0;
        puVar4 = puVar4 + 0xd;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      return;
    }
    piVar11 = &DAT_1001190c;
    local_10 = &DAT_10020a44 + param_2 * 0x30;
    local_8 = (ushort *)0x0;
    do {
      if (((*local_10 == 0) || (param_1 == 0)) && (iVar10 = piVar11[-1], iVar10 < *piVar11)) {
        local_14 = (ushort *)((uint)(1 < (int)local_8) << 4);
        local_c = (ushort *)(&DAT_10020940 + (param_2 * 0x3e + iVar10) * 2);
        do {
          iVar10 = iVar10 + 1;
          uVar3 = FUN_10005689(*(int *)(&DAT_10011928 +
                                       ((int)(short)(&DAT_10020a4c)
                                                    [param_1 * 0x16 + param_2 * 0x30 + 3] +
                                       (int)local_14) * 4));
          *local_c = uVar3;
          local_c = local_c + 1;
        } while (iVar10 < *piVar11);
      }
      piVar11 = piVar11 + 1;
      local_8 = (ushort *)((int)local_8 + 1);
      local_10 = local_10 + 1;
    } while (piVar11 < &DAT_1001191c);
  }
  else {
    uVar1 = (&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 3];
    uVar5 = (uint)(short)uVar1;
    (&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 0xf] = 0;
    local_24 = (ushort *)0x0;
    local_20 = (ushort *)0x0;
    local_1c = 0;
    local_18 = 0;
    if (((uVar3 & 1) == 0) || (param_2 == 0)) {
      (&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 0x12] = 0;
      if ((int)uVar5 < 400) {
        local_24 = (ushort *)(((int)uVar5 >> 4) / 5);
        local_20 = (ushort *)(((int)uVar5 >> 4) % 5);
        local_18 = uVar5 & 3;
        local_c = (ushort *)0x0;
        local_1c = (uVar5 & 0xc) >> 2;
      }
      else if ((int)uVar5 < 500) {
        iVar10 = (int)(uVar5 - 400) >> 2;
        local_24 = (ushort *)(iVar10 / 5);
        local_1c = uVar5 - 400 & 3;
        local_c = (ushort *)0x1;
        local_20 = (ushort *)(iVar10 % 5);
      }
      else if ((int)uVar5 < 0x200) {
        (&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 0xf] = 1;
        local_c = (ushort *)0x2;
        local_24 = (ushort *)((int)(uVar5 - 500) / 3);
        local_20 = (ushort *)((int)(uVar5 - 500) % 3);
      }
    }
    else {
      iVar10 = (int)uVar5 >> 1;
      (&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 0x12] = uVar1 & 1;
      if (iVar10 < 0xb4) {
        local_24 = (ushort *)(CONCAT44((int)uVar5 >> 0x1f,iVar10) / 0x24);
        uVar2 = CONCAT44((int)uVar5 >> 0x1f,iVar10) % 0x24;
        uVar5 = (int)uVar2 >> 0x1f;
        local_c = (ushort *)0x3;
        local_20 = (ushort *)(uint)((longlong)((ulonglong)uVar5 << 0x20 | uVar2 & 0xffffffff) / 6);
        local_1c = (uint)((longlong)((ulonglong)uVar5 << 0x20 | uVar2 & 0xffffffff) % 6);
      }
      else if (iVar10 < 0xf4) {
        uVar5 = iVar10 - 0xb4;
        local_24 = (ushort *)((uVar5 & 0x30) >> 4);
        local_1c = uVar5 & 3;
        local_c = (ushort *)0x4;
        local_20 = (ushort *)((uVar5 & 0xc) >> 2);
      }
      else if (iVar10 < 0x100) {
        local_c = (ushort *)0x5;
        local_24 = (ushort *)((iVar10 + -0xf4) / 3);
        local_20 = (ushort *)((iVar10 + -0xf4) % 3);
      }
    }
    if ((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 5] == 2) {
      iVar10 = 2 - (uint)((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 6] == 0);
      if ((&DAT_10020a4c)[param_1 * 0x16 + param_2 * 0x30 + 6] != 0) {
        iVar8 = param_2 * 0x7c;
        local_8 = (ushort *)0x6;
        puVar6 = (ushort *)(&DAT_10020940 + iVar8);
        do {
          uVar3 = FUN_10005689((int)local_24);
          *puVar6 = uVar3;
          puVar6 = puVar6 + 1;
          local_8 = (ushort *)((int)local_8 + -1);
        } while (local_8 != (ushort *)0x0);
        local_10 = (ushort *)0x3;
        iVar10 = ((int)local_c * 3 + iVar10) * 0x10;
        local_8 = (ushort *)0x0;
        if (0 < (*(int *)(&DAT_100119a8 + iVar10) + -6) / 3) {
          local_c = (ushort *)(&DAT_10020974 + iVar8);
          do {
            local_14 = (ushort *)0x3;
            puVar6 = local_c;
            do {
              uVar3 = FUN_10005689((int)local_24);
              *puVar6 = uVar3;
              puVar6 = puVar6 + 0xd;
              local_14 = (ushort *)((int)local_14 + -1);
            } while (local_14 != (ushort *)0x0);
            local_10 = (ushort *)((int)local_10 + 1);
            local_c = local_c + 1;
            local_8 = (ushort *)((int)local_8 + 1);
          } while ((int)local_8 < (*(int *)(&DAT_100119a8 + iVar10) + -6) / 3);
        }
        ppuVar9 = &local_20;
        piVar11 = (int *)(&DAT_100119ac + iVar10);
        do {
          local_8 = (ushort *)0x0;
          if (0 < *piVar11 / 3) {
            local_c = (ushort *)(&DAT_1002096e + (param_2 * 0x3e + (int)local_10) * 2);
            do {
              local_28 = 3;
              local_14 = local_c;
              do {
                uVar3 = FUN_10005689((int)*ppuVar9);
                *local_14 = uVar3;
                local_28 = local_28 + -1;
                local_14 = local_14 + 0xd;
              } while (local_28 != 0);
              local_10 = (ushort *)((int)local_10 + 1);
              local_8 = (ushort *)((int)local_8 + 1);
              local_c = local_c + 1;
            } while ((int)local_8 < *piVar11 / 3);
          }
          ppuVar9 = ppuVar9 + 1;
          piVar11 = piVar11 + 1;
        } while (ppuVar9 < &local_14);
        puVar4 = (undefined2 *)(&DAT_10020986 + iVar8);
        iVar10 = 3;
        do {
          *puVar4 = 0;
          puVar4 = puVar4 + 0xd;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        return;
      }
      ppuVar9 = &local_24;
      local_10 = (ushort *)0x0;
      piVar11 = (int *)(&DAT_100119a8 + ((int)local_c * 3 + iVar10) * 0x10);
      do {
        local_8 = (ushort *)0x0;
        if (0 < *piVar11 / 3) {
          puVar6 = (ushort *)(&DAT_1002096e + (param_2 * 0x3e + (int)local_10) * 2);
          do {
            local_14 = (ushort *)0x3;
            local_c = puVar6;
            do {
              uVar3 = FUN_10005689((int)*ppuVar9);
              *local_c = uVar3;
              local_14 = (ushort *)((int)local_14 + -1);
              local_c = local_c + 0xd;
            } while (local_14 != (ushort *)0x0);
            puVar6 = puVar6 + 1;
            local_10 = (ushort *)((int)local_10 + 1);
            local_8 = (ushort *)((int)local_8 + 1);
          } while ((int)local_8 < *piVar11 / 3);
        }
        ppuVar9 = ppuVar9 + 1;
        piVar11 = piVar11 + 1;
      } while (ppuVar9 < &local_14);
      iVar10 = 3;
      puVar4 = (undefined2 *)(&DAT_10020986 + param_2 * 0x7c);
      do {
        *puVar4 = 0;
        puVar4 = puVar4 + 0xd;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      return;
    }
    ppuVar9 = &local_24;
    local_10 = (ushort *)0x0;
    piVar11 = (int *)(&DAT_100119a8 + (int)local_c * 0x30);
    do {
      local_8 = (ushort *)0x0;
      if (0 < *piVar11) {
        puVar6 = (ushort *)(&DAT_10020940 + (param_2 * 0x3e + (int)local_10) * 2);
        do {
          uVar3 = FUN_10005689((int)*ppuVar9);
          *puVar6 = uVar3;
          puVar6 = puVar6 + 1;
          local_10 = (ushort *)((int)local_10 + 1);
          local_8 = (ushort *)((int)local_8 + 1);
        } while ((int)local_8 < *piVar11);
      }
      ppuVar9 = ppuVar9 + 1;
      piVar11 = piVar11 + 1;
    } while (ppuVar9 < &local_14);
  }
  *(undefined2 *)(&DAT_1002096c + param_2 * 0x7c) = 0;
  return;
}


