
/* ==== FUN_100096c0 @ 100096c0 ==== 
 * signature: undefined4 __stdcall FUN_100096c0(undefined4 * param_1, short param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 100096c0-10009abf
 */

undefined4
FUN_100096c0(undefined4 *param_1,short param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined3 extraout_var;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  undefined4 *puVar10;
  int iVar11;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  float local_4;
  
  iVar7 = (int)param_2;
  iVar6 = iVar7 * 0x21e4;
  puVar1 = &DAT_1006c15c + iVar7 * 0x879;
  puVar10 = puVar1;
  for (iVar8 = 0x29; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *param_1;
    param_1 = param_1 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar8 = iVar7 * 0x2094;
  iVar5 = FUN_1000dd80((int)(&DAT_10071f70 + iVar7 * 0x2094),param_3,*(int *)(iVar6 + 0x1006c1e8));
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = *(int *)(&DAT_10072000 + iVar8);
  *(int *)(iVar6 + 0x1006c178) = iVar5;
  iVar11 = iVar5;
  if ((param_2 != 0) && (iVar11 = DAT_1003747c, DAT_1003747c != iVar5)) {
    FUN_10004db0(1,0);
    return 0;
  }
  DAT_1003747c = iVar11;
  if (0 < *(int *)(iVar6 + 0x1006c1e8)) {
    local_c = &DAT_10025310;
    local_10 = (undefined4 *)(&DAT_10072e04 + iVar8);
    ppuVar9 = &PTR_DAT_10025224 + iVar7 * 0x1c;
    iVar5 = 0;
    do {
      iVar11 = iVar5 + 1;
      FUN_10011ca0(local_10,(float *)ppuVar9[10],*(int *)*ppuVar9,*(int *)((int)*ppuVar9 + 4),iVar5,
                   (undefined4 *)*local_c);
      local_10 = local_10 + 0x240;
      local_c = local_c + 1;
      ppuVar9 = ppuVar9 + 0xe;
      iVar5 = iVar11;
    } while (iVar11 < *(int *)(iVar6 + 0x1006c1e8));
  }
  if (*(int *)(iVar6 + 0x1006c174) == 1) {
    pfVar2 = (float *)(&PTR_DAT_10025224)[iVar7 * 0x1c];
    local_4 = pfVar2[0x128];
    piVar3 = (int *)(&PTR_DAT_1002528c)[iVar7 * 0x1c];
    FUN_10003f30(iVar7,*(undefined4 *)(iVar6 + 0x1006c168),*(int *)(iVar6 + 0x1006c18c),
                 (uint *)(iVar6 + 0x1006c178),*pfVar2,(int)DAT_10025614,
                 (float *)(&DAT_10072608 + iVar8),(float *)(iVar8 + 0x1007268c),
                 (float *)(iVar8 + 0x10072710),(short *)(&DAT_10072c58 + iVar8),
                 (short *)(iVar8 + 0x10072ca0),(undefined2 *)(iVar8 + 0x10072ce8),
                 (undefined2 *)(iVar8 + 0x10072d30),piVar3,piVar3 + 3,piVar3 + 0x27,
                 (float *)(&PTR_DAT_1002524c)[iVar7 * 0x1c],
                 (float *)(&PTR_DAT_10025284)[iVar7 * 0x1c],(int)(pfVar2 + 5),
                 (int)((&PTR_DAT_1002525c)[iVar7 * 0x1c] + 0x14),pfVar2 + 0x101,(int *)&local_4);
    pfVar2[0x128] = local_4;
    *(int *)((&PTR_DAT_1002525c)[iVar7 * 0x1c] + 0x4a0) = -(int)local_4;
  }
  if (((*(byte *)(iVar6 + 0x1006c178) & 1) == 0) || (*(int *)(iVar6 + 0x1006c174) != 1)) {
    iVar8 = 0;
    do {
      iVar5 = iVar8 + 4;
      *(undefined4 *)((&PTR_DAT_1002528c)[iVar7 * 0x1c] + iVar8) = 1000;
      iVar8 = iVar5;
    } while (iVar5 < 0xc);
  }
  if (DAT_10025614 == 0) {
    iVar8 = 0;
    if (0 < *(int *)(iVar6 + 0x1006c1e8)) {
      ppuVar9 = &PTR_DAT_10025224 + iVar7 * 0x1c;
      do {
        iVar5 = FUN_10001270((undefined2 *)ppuVar9[-1],*(int *)*ppuVar9,*(int *)((int)*ppuVar9 + 4),
                             (uint)((&DAT_1006c160)[iVar7 * 0x879] == 0),
                             *(int *)(iVar6 + 0x1006c18c));
        if (iVar5 == 0) {
          return 0;
        }
        ppuVar9 = ppuVar9 + 0xe;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(iVar6 + 0x1006c1e8));
    }
  }
  else {
    iVar8 = FUN_10001270((undefined2 *)(&PTR_DAT_10025220)[iVar7 * 0x1c],
                         *(int *)(&PTR_DAT_10025224)[iVar7 * 0x1c],
                         *(int *)((int)(&PTR_DAT_10025224)[iVar7 * 0x1c] + 4),
                         (uint)((&DAT_1006c160)[iVar7 * 0x879] == 0),*(int *)(iVar6 + 0x1006c18c));
    if (iVar8 == 0) {
      return 0;
    }
    iVar8 = FUN_10001270((undefined2 *)(&PTR_DAT_10025258)[iVar7 * 0x1c],
                         *(int *)(&PTR_DAT_1002525c)[iVar7 * 0x1c],
                         *(int *)((int)(&PTR_DAT_1002525c)[iVar7 * 0x1c] + 4),
                         -(uint)((&DAT_1006c160)[iVar7 * 0x879] == 0) & 2,
                         *(int *)(iVar6 + 0x1006c18c));
    if (iVar8 == 0) {
      return 0;
    }
  }
  local_14 = 0;
  if (0 < *(int *)(iVar6 + 0x1006c1e8)) {
    ppuVar9 = &PTR_DAT_10025224 + iVar7 * 0x1c;
    do {
      piVar3 = (int *)*ppuVar9;
      FUN_1000f180((int)ppuVar9[10],*(int *)(iVar6 + 0x1006c18c),*(int *)(iVar6 + 0x1006c1dc),
                   *(undefined4 *)(iVar6 + 0x1006c1e4));
      FUN_10001cb0(*piVar3,piVar3[1],(int)(piVar3 + 5),(float *)ppuVar9[2],(float *)ppuVar9[10]);
      ppuVar9[1] = (undefined *)0x1;
      local_14 = local_14 + 1;
      ppuVar9 = ppuVar9 + 0xe;
    } while (local_14 < *(int *)(iVar6 + 0x1006c1e8));
  }
  if (*(int *)(iVar6 + 0x1006c1f4) - iVar7 == 1) {
    iVar7 = FUN_100019c0((int)puVar1,&DAT_10037480,&DAT_10037484,&DAT_10037478);
    if (iVar7 == 0) {
      return 0;
    }
    iVar6 = FUN_100044f0(DAT_10037478,DAT_10037480,DAT_10037484,0,*(int *)(iVar6 + 0x1006c1f4),0,
                         (int *)(iVar6 + 0x1006c1ec),0x10025220);
    if (iVar6 == 0) {
      return 0;
    }
    bVar4 = FUN_10001a40(puVar1,&PTR_DAT_10025220,(uint *)&DAT_1006b980,param_4,param_5);
    if (CONCAT31(extraout_var,bVar4) == 0) {
      return 0;
    }
  }
  else {
    *param_5 = &DAT_10025300;
  }
  return 1;
}


