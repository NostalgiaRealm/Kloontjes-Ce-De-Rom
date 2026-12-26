
/* ==== FUN_100047b0 @ 100047b0 ==== 
 * signature: int __stdcall FUN_100047b0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100047b0-10004984
 */

int FUN_100047b0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBP;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  undefined *puStack_cc;
  int **ppiStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  undefined4 uStack_b8;
  char *pcStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 uStack_90;
  char *pcStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined4 uStack_7c;
  char *pcStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  char *pcStack_6c;
  undefined4 uStack_68;
  char *pcStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined1 local_24 [36];
  
  puStack_3c = local_24;
  puStack_40 = &DAT_100201b0;
  puStack_44 = &DAT_10020340;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  uStack_48 = param_3;
  piStack_4c = param_2;
  puStack_50 = (undefined *)0x100047d9;
  iVar3 = (*pcVar1)();
  if (iVar3 == 0) {
    puStack_50 = &DAT_1002f16c;
    uStack_54 = 0;
    puStack_58 = &DAT_1002f174;
    uStack_5c = 9;
    pcStack_64 = (char *)0x100047f9;
    piStack_60 = unaff_EBP;
    iVar3 = (**(code **)(*unaff_EBP + 0x18))();
    if (iVar3 == 0) {
      pcStack_64 = s_Format_1002f150;
      uStack_68 = 0;
      pcStack_6c = s_kMoaCfFormat_TIFF_1002f158;
      uStack_70 = 9;
      piStack_74 = piStack_4c;
      pcStack_78 = (char *)0x10004819;
      iVar3 = (**(code **)(*piStack_4c + 0x18))();
      if (iVar3 == 0) {
        pcStack_78 = s_FileCreator_1002f13c;
        uStack_7c = 0;
        puStack_80 = &DAT_1002f148;
        uStack_84 = 9;
        piStack_88 = piStack_60;
        pcStack_8c = (char *)0x10004839;
        iVar3 = (**(code **)(*piStack_60 + 0x18))();
        if (iVar3 == 0) {
          pcStack_8c = s_FileTypes_1002f130;
          uStack_90 = 0;
          puStack_94 = &DAT_1002f174;
          uStack_98 = 9;
          piStack_9c = piStack_74;
          pcStack_a0 = (char *)0x10004859;
          iVar3 = (**(code **)(*piStack_74 + 0x18))();
          if (iVar3 == 0) {
            pcStack_a0 = s_MacScrapTypes_1002f120;
            uStack_a4 = 0;
            puStack_a8 = &DAT_1002f174;
            uStack_ac = 9;
            piStack_b0 = piStack_88;
            pcStack_b4 = (char *)0x10004879;
            iVar3 = (**(code **)(*piStack_88 + 0x18))();
            if (iVar3 == 0) {
              pcStack_b4 = s_FileExts_1002f104;
              uStack_b8 = 0;
              pcStack_bc = s___tif___tiff_1002f110;
              uStack_c0 = 9;
              piStack_c4 = piStack_9c;
              ppiStack_c8 = (int **)0x10004899;
              iVar3 = (**(code **)(*piStack_9c + 0x18))();
              if (iVar3 == 0) {
                ppiStack_c8 = &piStack_b0;
                puStack_cc = &DAT_100201c0;
                puStack_d0 = &DAT_10020340;
                uStack_d4 = param_3;
                piStack_d8 = param_2;
                pcStack_dc = (char *)0x100048b4;
                iVar3 = (*pcVar1)();
                piVar2 = piStack_c4;
                if (iVar3 == 0) {
                  uStack_c0 = 0xbcc00e6a;
                  pcStack_dc = s_UnderstoodReceptors_1002f0f0;
                  pcStack_bc = (char *)0x11cfb303;
                  uStack_e0 = 0x10;
                  uStack_b8 = 0x83294;
                  pcStack_b4 = (char *)0xc30d1607;
                  puStack_e4 = &uStack_c0;
                  uStack_e8 = 8;
                  iVar3 = (**(code **)(*piStack_c4 + 0x18))();
                  if ((iVar3 == 0) && (iVar3 = (*pcVar1)(), iVar3 == 0)) {
                    uStack_e8 = 0xbcc00e6a;
                    puStack_e4 = (undefined4 *)0x11cfb303;
                    uStack_e0 = 0x83294;
                    pcStack_dc = (char *)0xc30d1607;
                    iVar3 = (**(code **)(*piVar2 + 0x18))
                                      (piVar2,8,&uStack_e8,0x10,s_ProvidedReceptors_1002f0dc);
                    if ((iVar3 == 0) &&
                       (iVar3 = (**(code **)(*param_2 + 0x18))
                                          (param_2,6,&stack0xfffffeff,1,s_HasUI_1002f0d4),
                       iVar3 == 0)) {
                      return 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar3;
}


