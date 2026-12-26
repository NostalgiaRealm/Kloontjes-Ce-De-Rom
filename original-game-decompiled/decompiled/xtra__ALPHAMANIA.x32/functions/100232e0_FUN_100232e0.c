
/* ==== FUN_100232e0 @ 100232e0 ==== 
 * signature: int __stdcall FUN_100232e0(int * param_1)
 * body: 100232e0-10023503
 */

int FUN_100232e0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 *unaff_EDI;
  int *piVar14;
  int *piStack_b8;
  int ***pppiStack_b4;
  int **ppiStack_b0;
  undefined4 ***pppuStack_ac;
  undefined ***pppuStack_a8;
  int *piStack_a4;
  int **ppiStack_a0;
  int *piStack_9c;
  int **ppiStack_98;
  int *piStack_94;
  int ***pppiStack_90;
  int ***pppiStack_8c;
  undefined ***pppuStack_88;
  int *piStack_84;
  int **ppiStack_80;
  int *piStack_7c;
  int **ppiStack_78;
  int *piStack_74;
  int **ppiStack_70;
  undefined ***pppuStack_6c;
  int **ppiStack_68;
  int *piStack_64;
  int **ppiStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined **ppuStack_50;
  int **ppiStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  undefined1 *puStack_3c;
  int *piStack_38;
  undefined *puStack_34;
  int **ppiStack_30;
  int *local_18 [6];
  
  ppiStack_30 = local_18;
  puStack_34 = &DAT_10033278;
  piStack_38 = param_1;
  pcVar1 = *(code **)*param_1;
  puStack_3c = (undefined1 *)0x10023304;
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) {
    puStack_3c = &stack0xffffffd8;
    piStack_40 = (int *)&DAT_10033268;
    piStack_44 = param_1;
    piStack_48 = (int *)0x10023319;
    iVar2 = (*pcVar1)();
    if (iVar2 == 0) {
      piStack_48 = (int *)&stack0xffffffdc;
      ppiStack_4c = ppiStack_30;
      ppuStack_50 = (undefined **)0x10023332;
      iVar2 = (*(code *)(*ppiStack_30)[3])();
      ppuStack_50 = &puStack_34;
      piStack_54 = piStack_38;
      piStack_58 = (int *)0x10023343;
      iVar3 = (**(code **)(*piStack_38 + 0xc))();
      piStack_58 = local_18[0];
      piStack_5c = piStack_40;
      ppiStack_60 = (int **)0x10023354;
      iVar4 = (**(code **)(*piStack_40 + 0xc))();
      ppiStack_60 = &piStack_44;
      piStack_64 = (int *)*unaff_EDI;
      ppiStack_68 = ppiStack_4c;
      pppuStack_6c = (undefined ***)0x1002336c;
      iVar5 = (*(code *)(*ppiStack_4c)[0x16])();
      ppiStack_70 = &piStack_48;
      pppuStack_6c = &ppuStack_50;
      piStack_74 = piStack_54;
      ppiStack_78 = (int **)0x10023382;
      iVar6 = (**(code **)(*piStack_54 + 0x10))();
      ppiStack_78 = &piStack_5c;
      piStack_7c = piStack_64;
      ppiStack_80 = (int **)0x10023393;
      iVar7 = (**(code **)(*piStack_64 + 0x30))();
      iVar7 = iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7;
      piStack_54 = (int *)0x1;
      if (1 < (int)piStack_44) {
        iVar2 = (int)piStack_44 + -1;
        piStack_54 = piStack_44;
        piStack_84 = piStack_48;
        do {
          piVar13 = piStack_84 + 1;
          piStack_84 = (int *)*piStack_84;
          if (1 < *piVar13 - (int)piStack_84) {
            ppiStack_80 = &piStack_64;
            pppuStack_88 = pppuStack_6c;
            pppiStack_8c = (int ***)0x100233d9;
            iVar3 = (*(code *)(*pppuStack_6c)[0x16])();
            pppiStack_8c = &ppiStack_70;
            pppiStack_90 = &ppiStack_68;
            piStack_94 = piStack_74;
            ppiStack_98 = (int **)0x100233ef;
            iVar4 = (**(code **)(*piStack_74 + 0x10))();
            ppiStack_98 = &piStack_7c;
            piStack_9c = piStack_84;
            ppiStack_a0 = (int **)0x10023400;
            iVar5 = (**(code **)(*piStack_84 + 0x30))();
            ppiStack_a0 = &piStack_7c;
            piStack_a4 = local_18[0];
            pppuStack_a8 = pppuStack_88;
            pppuStack_ac = (undefined4 ***)0x10023412;
            iVar6 = (*(code *)(*pppuStack_88)[4])();
            pppuStack_ac = &pppuStack_88;
            ppiStack_b0 = ppiStack_98;
            pppiStack_b4 = (int ***)0x10023423;
            iVar8 = (*(code *)(*ppiStack_98)[0xc])();
            pppiStack_b4 = (int ***)&pppiStack_90;
            piStack_b8 = piStack_9c;
            iVar9 = (**(code **)(*piStack_9c + 0xc))();
            piVar14 = (int *)*piVar13;
            iVar10 = (*(code *)(*pppuStack_a8)[0x16])(pppuStack_a8,piVar14,&ppiStack_a0);
            iVar11 = (*(code *)(*ppiStack_b0)[4])(ppiStack_b0,&piStack_a4,&pppuStack_ac);
            iVar12 = (**(code **)(*piVar14 + 0x30))(piVar14,&piStack_b8);
            iVar7 = iVar7 + iVar3 + iVar4 + iVar5 + iVar6 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12
            ;
          }
          iVar2 = iVar2 + -1;
          piStack_84 = piVar13;
        } while (iVar2 != 0);
      }
      ppiStack_80 = &piStack_64;
      piStack_84 = (int *)piStack_48[(int)piStack_54 + -1];
      pppuStack_88 = pppuStack_6c;
      pppiStack_8c = (int ***)0x10023498;
      iVar3 = (*(code *)(*pppuStack_6c)[0x16])();
      pppiStack_8c = &ppiStack_70;
      pppiStack_90 = &ppiStack_68;
      piStack_94 = piStack_74;
      ppiStack_98 = (int **)0x100234ae;
      iVar4 = (**(code **)(*piStack_74 + 0x10))();
      ppiStack_98 = &piStack_7c;
      piStack_9c = piStack_84;
      ppiStack_a0 = (int **)0x100234bf;
      iVar5 = (**(code **)(*piStack_84 + 0x30))();
      ppiStack_a0 = &piStack_7c;
      piStack_a4 = local_18[0];
      pppuStack_a8 = pppuStack_88;
      pppuStack_ac = (undefined4 ***)0x100234d1;
      iVar6 = (*(code *)(*pppuStack_88)[4])();
      pppuStack_ac = &pppuStack_88;
      ppiStack_b0 = ppiStack_98;
      pppiStack_b4 = (int ***)0x100234e2;
      iVar2 = (*(code *)(*ppiStack_98)[0xc])();
      iVar2 = iVar7 + iVar3 + iVar4 + iVar5 + iVar6 + iVar2;
      pppiStack_b4 = (int ***)piStack_9c;
      piStack_b8 = (int *)0x100234ee;
      (**(code **)(*piStack_9c + 8))();
      piStack_b8 = piStack_a4;
      (**(code **)(*piStack_a4 + 8))();
    }
  }
  return iVar2;
}


