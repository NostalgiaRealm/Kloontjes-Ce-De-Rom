
/* ==== FUN_00429ddc @ 00429ddc ==== 
 * signature: undefined __stdcall FUN_00429ddc(short param_1, short param_2, short * param_3)
 * body: 00429ddc-0042a05c
 */

void FUN_00429ddc(short param_1,short param_2,short *param_3)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short *local_10;
  short local_c;
  short local_a;
  
  if ((DAT_0052a438 != (uint *)0x0) && (puVar6 = DAT_0052a438 + 1, puVar6 != (uint *)0x0)) {
    local_10 = param_3;
    iVar4 = **(int **)(*(int *)*DAT_00537210 + 0x16);
    piVar5 = *(int **)(iVar4 + 0x2a);
    sVar7 = *(short *)(*piVar5 + 6);
    sVar8 = (1 << (*(byte *)(iVar4 + 0x20) & 0x1f)) + -1;
    if (param_1 == -1) {
      if (-1 < param_2) {
        local_c = param_2 + 1;
        do {
          sVar9 = *local_10;
          iVar3 = *piVar5 + 8 + sVar9 * 8;
          *(undefined4 *)(iVar3 + 2) = *(undefined4 *)(local_10 + 1);
          *(short *)(iVar3 + 6) = local_10[3];
          if (sVar7 < sVar9) {
            sVar7 = sVar9;
          }
          sVar9 = 0xff - sVar9;
          puVar1 = puVar6 + sVar9;
          *(char *)puVar1 = (char)((ushort)*(undefined2 *)(iVar3 + 2) >> 8);
          *(char *)((int)puVar1 + 1) = (char)((ushort)*(undefined2 *)(iVar3 + 4) >> 8);
          *(char *)((int)puVar1 + 2) = (char)((ushort)*(undefined2 *)(iVar3 + 6) >> 8);
          bVar2 = *(byte *)((int)puVar1 + 3);
          if ((bVar2 & 1) == 0) {
            if ((sVar9 == 0) || (sVar9 == sVar8)) {
              bVar2 = bVar2 & 0xfb;
            }
            else {
              bVar2 = bVar2 | 4;
            }
            *(byte *)((int)puVar1 + 3) = bVar2;
          }
          local_10 = local_10 + 4;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
    }
    else {
      local_a = 0;
      iVar3 = *piVar5 + 8 + param_1 * 8;
      puVar6 = puVar6 + (0xff - param_1);
      if (-1 < param_2) {
        do {
          *(undefined4 *)(iVar3 + 2) = *(undefined4 *)(local_10 + 1);
          *(short *)(iVar3 + 6) = local_10[3];
          *(char *)puVar6 = (char)((ushort)*(undefined2 *)(iVar3 + 2) >> 8);
          *(char *)((int)puVar6 + 1) = (char)((ushort)*(undefined2 *)(iVar3 + 4) >> 8);
          *(char *)((int)puVar6 + 2) = (char)((ushort)*(undefined2 *)(iVar3 + 6) >> 8);
          bVar2 = *(byte *)((int)puVar6 + 3);
          if ((bVar2 & 1) == 0) {
            if (((int)param_1 + (int)local_a == 0) || ((int)sVar8 == (int)param_1 + (int)local_a)) {
              bVar2 = bVar2 & 0xfb;
            }
            else {
              bVar2 = bVar2 | 4;
            }
            *(byte *)((int)puVar6 + 3) = bVar2;
          }
          local_a = local_a + 1;
          iVar3 = iVar3 + 8;
          puVar6 = puVar6 + -1;
          local_10 = local_10 + 4;
        } while (local_a <= param_2);
      }
      if ((int)sVar7 < (int)param_2 + (int)param_1) {
        sVar7 = param_1 + param_2;
      }
    }
    *(short *)(*piVar5 + 6) = sVar7;
    *(short *)((int)DAT_0052a438 + 2) = sVar7 + 1;
    iVar3 = FUN_004dc50f();
    *(int *)*piVar5 = iVar3;
    piVar5 = (int *)(iVar4 + 0x50);
    iVar4 = *piVar5;
    *piVar5 = iVar4 + 1;
    if (iVar4 + 1 == 0) {
      *piVar5 = 1;
    }
    if (((DAT_00527770 == 0) && (iVar4 = FUN_00429c35(DAT_0052a438), iVar4 == 0)) &&
       (iVar4 = FUN_00429bc7(DAT_0052a438), iVar4 == 0)) {
      DAT_0052ad10 = 1;
    }
    else {
      DAT_0052ad10 = 0;
    }
    if (DAT_00527714 != 0) {
      if (DAT_0052ad9c == 0) {
        if (DAT_0052771c == (HPALETTE)0x0) {
          DAT_00527764 = 1;
          SetPaletteEntries(DAT_0052a434,0,(uint)*(ushort *)((int)DAT_0052a438 + 2),
                            (PALETTEENTRY *)(DAT_0052a438 + 1));
          FUN_004d4aa7(1);
        }
        else {
          AnimatePalette(DAT_0052771c,1,*(ushort *)((int)DAT_0052a438 + 2) - 2,
                         (PALETTEENTRY *)(DAT_0052a438 + 2));
        }
      }
      else {
        FUN_00429b8f((int)DAT_0052a438);
      }
    }
  }
  return;
}


