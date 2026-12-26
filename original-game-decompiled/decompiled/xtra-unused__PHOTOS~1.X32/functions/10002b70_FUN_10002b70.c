
/* ==== FUN_10002b70 @ 10002b70 ==== 
 * signature: int __stdcall FUN_10002b70(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10002b70-10002cc1
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_10002b70(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int *piStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b8;
  undefined4 uStack_b4;
  char *pcStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined *puStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  char *pcStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  int *piStack_38;
  int local_24 [9];
  
  piStack_38 = local_24;
  puStack_3c = &DAT_1000c1a8;
  puStack_40 = &DAT_1000c318;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  uStack_44 = param_3;
  piStack_48 = param_2;
  piStack_4c = (int *)0x10002b99;
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) {
    piStack_4c = (int *)&DAT_1000e0b4;
    uStack_50 = 0;
    pcStack_54 = s_Photoshop_3_0_1000e0bc;
    uStack_58 = 9;
    piStack_5c = piStack_38;
    piStack_60 = (int *)0x10002bb9;
    iVar2 = (**(code **)(*piStack_38 + 0x18))();
    if (iVar2 == 0) {
      piStack_60 = (int *)s_Format_1000e098;
      uStack_64 = 0;
      pcStack_68 = s_kMoaCfFormat_PS30_1000e0a0;
      uStack_6c = 9;
      piStack_70 = piStack_4c;
      piStack_74 = (int *)0x10002bd9;
      iVar2 = (**(code **)(*piStack_4c + 0x18))();
      if (iVar2 == 0) {
        piStack_74 = (int *)s_FileCreator_1000e084;
        uStack_78 = 0;
        puStack_7c = &DAT_1000e090;
        uStack_80 = 9;
        piStack_84 = piStack_60;
        piStack_88 = (int *)0x10002bf9;
        iVar2 = (**(code **)(*piStack_60 + 0x18))();
        if (iVar2 == 0) {
          piStack_88 = (int *)s_FileTypes_1000e070;
          uStack_8c = 0;
          puStack_90 = &DAT_1000e07c;
          uStack_94 = 9;
          piStack_98 = piStack_74;
          piStack_9c = (int *)0x10002c19;
          iVar2 = (**(code **)(*piStack_74 + 0x18))();
          if (iVar2 == 0) {
            piStack_9c = (int *)s_MacScrapTypes_1000e060;
            uStack_a0 = 0;
            puStack_a4 = &DAT_1000e07c;
            uStack_a8 = 9;
            piStack_ac = piStack_88;
            pcStack_b0 = (char *)0x10002c39;
            iVar2 = (**(code **)(*piStack_88 + 0x18))();
            if (iVar2 == 0) {
              pcStack_b0 = s_FileExts_1000e04c;
              uStack_b4 = 0;
              pcStack_b8 = s___psd_1000e058;
              uStack_bc = 9;
              piStack_c0 = piStack_9c;
              iVar2 = (**(code **)(*piStack_9c + 0x18))();
              if (iVar2 == 0) {
                iVar2 = (*pcVar1)(param_2,param_3,&DAT_1000c318,&DAT_1000c1b8);
                if (iVar2 == 0) {
                  piStack_c0 = (int *)0xbcc00e6a;
                  uStack_bc = 0x11cfb303;
                  pcStack_b8 = (char *)0x83294;
                  uStack_b4 = 0xc30d1607;
                  iVar2 = (**(code **)(pcStack_b0 + 0x18))
                                    (&pcStack_b0,8,&piStack_c0,0x10,s_UnderstoodReceptors_1000e038);
                  if (iVar2 == 0) {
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
  return iVar2;
}


