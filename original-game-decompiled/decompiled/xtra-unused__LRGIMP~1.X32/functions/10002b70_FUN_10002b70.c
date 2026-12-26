
/* ==== FUN_10002b70 @ 10002b70 ==== 
 * signature: int __stdcall FUN_10002b70(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10002b70-10002d44
 */

int FUN_10002b70(undefined4 param_1,int *param_2,undefined4 param_3)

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
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined1 local_24 [36];
  
  puStack_3c = local_24;
  puStack_40 = &DAT_1000b190;
  puStack_44 = &DAT_1000b320;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  uStack_48 = param_3;
  piStack_4c = param_2;
  puStack_50 = (undefined *)0x10002b99;
  iVar3 = (*pcVar1)();
  if (iVar3 == 0) {
    puStack_50 = &DAT_1000c0e8;
    uStack_54 = 0;
    pcStack_58 = s_xRes_LRG_1000c0f0;
    uStack_5c = 9;
    pcStack_64 = (char *)0x10002bb9;
    piStack_60 = unaff_EBP;
    iVar3 = (**(code **)(*unaff_EBP + 0x18))();
    if (iVar3 == 0) {
      pcStack_64 = s_Format_1000c0cc;
      uStack_68 = 0;
      pcStack_6c = s_kMoaCfFormat_LRG_1000c0d4;
      uStack_70 = 9;
      piStack_74 = piStack_4c;
      pcStack_78 = (char *)0x10002bd9;
      iVar3 = (**(code **)(*piStack_4c + 0x18))();
      if (iVar3 == 0) {
        pcStack_78 = s_FileCreator_1000c0b8;
        uStack_7c = 0;
        puStack_80 = &DAT_1000c0c4;
        uStack_84 = 9;
        piStack_88 = piStack_60;
        pcStack_8c = (char *)0x10002bf9;
        iVar3 = (**(code **)(*piStack_60 + 0x18))();
        if (iVar3 == 0) {
          pcStack_8c = s_FileTypes_1000c0a4;
          uStack_90 = 0;
          puStack_94 = &DAT_1000c0b0;
          uStack_98 = 9;
          piStack_9c = piStack_74;
          pcStack_a0 = (char *)0x10002c19;
          iVar3 = (**(code **)(*piStack_74 + 0x18))();
          if (iVar3 == 0) {
            pcStack_a0 = s_MacScrapTypes_1000c094;
            uStack_a4 = 0;
            puStack_a8 = &DAT_1000c0b0;
            uStack_ac = 9;
            piStack_b0 = piStack_88;
            pcStack_b4 = (char *)0x10002c39;
            iVar3 = (**(code **)(*piStack_88 + 0x18))();
            if (iVar3 == 0) {
              pcStack_b4 = s_FileExts_1000c080;
              uStack_b8 = 0;
              pcStack_bc = s___lrg_1000c08c;
              uStack_c0 = 9;
              piStack_c4 = piStack_9c;
              ppiStack_c8 = (int **)0x10002c59;
              iVar3 = (**(code **)(*piStack_9c + 0x18))();
              if (iVar3 == 0) {
                ppiStack_c8 = &piStack_b0;
                puStack_cc = &DAT_1000b1a0;
                puStack_d0 = &DAT_1000b320;
                uStack_d4 = param_3;
                piStack_d8 = param_2;
                pcStack_dc = (char *)0x10002c74;
                iVar3 = (*pcVar1)();
                piVar2 = piStack_c4;
                if (iVar3 == 0) {
                  uStack_c0 = 0xbcc00e6a;
                  pcStack_dc = s_UnderstoodReceptors_1000c06c;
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
                                      (piVar2,8,&uStack_e8,0x10,s_ProvidedReceptors_1000c058);
                    if ((iVar3 == 0) &&
                       (iVar3 = (**(code **)(*param_2 + 0x18))
                                          (param_2,6,&stack0xfffffeff,1,s_HasUI_1000c050),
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


