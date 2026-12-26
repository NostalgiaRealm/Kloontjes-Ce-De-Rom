
/* ==== thunk_FUN_1000d7d0 @ 10001005 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000d7d0(undefined4 * param_1, short param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 10001005-10001009
 * thunk to: FUN_1000d7d0
 */

undefined4
thunk_FUN_1000d7d0(undefined4 *param_1,short param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined3 extraout_var;
  int iVar8;
  int iVar9;
  undefined **ppuVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  float fStack_8;
  float *pfStack_4;
  
  iVar8 = (int)param_2;
  iVar7 = iVar8 * 0x21e4;
  puVar1 = &DAT_10051f2c + iVar8 * 0x879;
  puVar11 = puVar1;
  for (iVar9 = 0x29; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar11 = *param_1;
    param_1 = param_1 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar9 = iVar8 * 0x2094;
  iVar6 = thunk_FUN_1000c940((int)(&DAT_1004bbd0 + iVar8 * 0x2094),param_3,
                             *(int *)(iVar7 + 0x10051fb8));
  if (iVar6 == 0) {
    return 0;
  }
  pfStack_4 = (float *)(&DAT_1004c268 + iVar9);
  iVar6 = *(int *)(&DAT_1004bc60 + iVar9);
  *(int *)(iVar7 + 0x10051f48) = iVar6;
  iVar12 = iVar6;
  if ((param_2 != 0) && (iVar12 = DAT_10031e90, DAT_10031e90 != iVar6)) {
    thunk_FUN_1001e8c0(1,0);
    return 0;
  }
  DAT_10031e90 = iVar12;
  if (0 < *(int *)(iVar7 + 0x10051fb8)) {
    puStack_14 = &DAT_10085630;
    puStack_10 = (undefined4 *)(&DAT_1004ca64 + iVar9);
    ppuVar10 = &PTR_DAT_10085544 + iVar8 * 0x1c;
    iVar6 = 0;
    do {
      iVar12 = iVar6 + 1;
      thunk_FUN_1001d990(puStack_10,(float *)ppuVar10[10],*(int *)*ppuVar10,
                         *(int *)((int)*ppuVar10 + 4),iVar6,(undefined4 *)*puStack_14);
      puStack_10 = puStack_10 + 0x240;
      puStack_14 = puStack_14 + 1;
      ppuVar10 = ppuVar10 + 0xe;
      iVar6 = iVar12;
    } while (iVar12 < *(int *)(iVar7 + 0x10051fb8));
  }
  if (*(int *)(iVar7 + 0x10051f44) == 1) {
    pfVar2 = (float *)(&PTR_DAT_10085544)[iVar8 * 0x1c];
    fStack_8 = pfVar2[0x128];
    pfVar3 = (float *)(&PTR_DAT_100855ac)[iVar8 * 0x1c];
    thunk_FUN_1001bf40(iVar8,*(undefined4 *)(iVar7 + 0x10051f38),*(int *)(iVar7 + 0x10051f5c),
                       (uint *)(iVar7 + 0x10051f48),*pfVar2,(int)DAT_10084adc,pfStack_4,
                       pfStack_4 + 0x21,pfStack_4 + 0x42,(short *)(&DAT_1004c8b8 + iVar9),
                       (short *)(iVar9 + 0x1004c900),(undefined2 *)(iVar9 + 0x1004c948),
                       (undefined2 *)(iVar9 + 0x1004c990),pfVar3,pfVar3 + 3,(int *)(pfVar3 + 0x27),
                       (float *)(&PTR_DAT_1008556c)[iVar8 * 0x1c],
                       (float *)(&PTR_DAT_100855a4)[iVar8 * 0x1c],(int)(pfVar2 + 5),
                       (int)((&PTR_DAT_1008557c)[iVar8 * 0x1c] + 0x14),pfVar2 + 0x101,
                       (int *)&fStack_8);
    pfVar2[0x128] = fStack_8;
    *(int *)((&PTR_DAT_1008557c)[iVar8 * 0x1c] + 0x4a0) = -(int)fStack_8;
  }
  if (((*(byte *)(iVar7 + 0x10051f48) & 1) == 0) || (*(int *)(iVar7 + 0x10051f44) != 1)) {
    iVar9 = 0;
    do {
      iVar6 = iVar9 + 4;
      *(undefined4 *)((&PTR_DAT_100855ac)[iVar8 * 0x1c] + iVar9) = 1000;
      iVar9 = iVar6;
    } while (iVar6 < 0xc);
  }
  if (DAT_10084adc == 0) {
    iVar9 = 0;
    if (0 < *(int *)(iVar7 + 0x10051fb8)) {
      ppuVar10 = &PTR_DAT_10085544 + iVar8 * 0x1c;
      do {
        iVar6 = thunk_FUN_100062d0((undefined2 *)ppuVar10[-1],*(int *)*ppuVar10,
                                   *(int *)((int)*ppuVar10 + 4),
                                   (uint)((&DAT_10051f30)[iVar8 * 0x879] == 0),
                                   *(int *)(iVar7 + 0x10051f5c));
        if (iVar6 == 0) {
          return 0;
        }
        ppuVar10 = ppuVar10 + 0xe;
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(iVar7 + 0x10051fb8));
    }
  }
  else {
    iVar9 = thunk_FUN_100062d0((undefined2 *)(&PTR_DAT_10085540)[iVar8 * 0x1c],
                               *(int *)(&PTR_DAT_10085544)[iVar8 * 0x1c],
                               *(int *)((int)(&PTR_DAT_10085544)[iVar8 * 0x1c] + 4),
                               (uint)((&DAT_10051f30)[iVar8 * 0x879] == 0),
                               *(int *)(iVar7 + 0x10051f5c));
    if (iVar9 == 0) {
      return 0;
    }
    iVar9 = thunk_FUN_100062d0((undefined2 *)(&PTR_DAT_10085578)[iVar8 * 0x1c],
                               *(int *)(&PTR_DAT_1008557c)[iVar8 * 0x1c],
                               *(int *)((int)(&PTR_DAT_1008557c)[iVar8 * 0x1c] + 4),
                               -(uint)((&DAT_10051f30)[iVar8 * 0x879] == 0) & 2,
                               *(int *)(iVar7 + 0x10051f5c));
    if (iVar9 == 0) {
      return 0;
    }
  }
  puStack_10 = (undefined4 *)0x0;
  if (0 < *(int *)(iVar7 + 0x10051fb8)) {
    pfStack_4 = (float *)(iVar7 + 0x10051fb4);
    ppuVar10 = &PTR_DAT_10085544 + iVar8 * 0x1c;
    do {
      piVar4 = (int *)*ppuVar10;
      thunk_FUN_10006780((int)ppuVar10[10],*(int *)(iVar7 + 0x10051f5c),*(int *)(iVar7 + 0x10051fac)
                         ,*pfStack_4);
      thunk_FUN_1001e000(*piVar4,piVar4[1],(int)(piVar4 + 5),(float *)ppuVar10[2],
                         (float *)ppuVar10[10]);
      ppuVar10[1] = (undefined *)0x1;
      puStack_10 = (undefined4 *)((int)puStack_10 + 1);
      ppuVar10 = ppuVar10 + 0xe;
    } while ((int)puStack_10 < *(int *)(iVar7 + 0x10051fb8));
  }
  if (*(int *)(iVar7 + 0x10051fc4) - iVar8 == 1) {
    iVar8 = thunk_FUN_1001ffa0((int)puVar1,&DAT_10031e8c,&DAT_10031e88,&DAT_10031e84);
    if (iVar8 == 0) {
      return 0;
    }
    iVar7 = thunk_FUN_10010f50(DAT_10031e84,DAT_10031e8c,DAT_10031e88,0,*(int *)(iVar7 + 0x10051fc4)
                               ,0,(int *)(iVar7 + 0x10051fbc),0x10085540);
    if (iVar7 == 0) {
      return 0;
    }
    bVar5 = thunk_FUN_10020040(puVar1,&PTR_DAT_10085540,(uint *)&DAT_100562f0,param_4,param_5);
    if (CONCAT31(extraout_var,bVar5) == 0) {
      return 0;
    }
  }
  else {
    *param_5 = &DAT_10085620;
  }
  return 1;
}


