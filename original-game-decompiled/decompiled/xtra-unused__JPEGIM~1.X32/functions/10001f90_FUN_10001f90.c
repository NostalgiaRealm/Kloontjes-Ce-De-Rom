
/* ==== FUN_10001f90 @ 10001f90 ==== 
 * signature: uint __stdcall FUN_10001f90(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001f90-100020da
 */

uint FUN_10001f90(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  char *pcStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  int *piStack_8c;
  char *pcStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  char *pcStack_7c;
  int *piStack_78;
  char *pcStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  int *piStack_64;
  char *pcStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  char *pcStack_54;
  int *piStack_50;
  char *pcStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int *piStack_3c;
  undefined *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  int *piStack_28;
  undefined1 *puStack_24;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0xbcc00e6a;
  local_c = 0x11cfb303;
  local_8 = 0x83294;
  local_4 = 0xc30d1607;
  puStack_24 = local_14;
  piStack_28 = (int *)&DAT_10013200;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  puStack_2c = &DAT_100133b0;
  uStack_30 = param_3;
  piStack_34 = param_2;
  puStack_38 = (undefined *)0x10001fd8;
  uVar2 = (*pcVar1)();
  if (uVar2 == 0) {
    puStack_38 = &DAT_100140ac;
    piStack_3c = (int *)0x0;
    puStack_40 = &DAT_100140a4;
    uStack_44 = 9;
    piStack_48 = piStack_28;
    pcStack_4c = (char *)0x10001ff8;
    uVar2 = (**(code **)(*piStack_28 + 0x18))();
    if (uVar2 == 0) {
      pcStack_4c = s_FileExts_10014098;
      piStack_50 = (int *)0x0;
      pcStack_54 = s___jpg___jpe___jpeg_10014084;
      uStack_58 = 9;
      piStack_5c = piStack_3c;
      pcStack_60 = (char *)0x10002018;
      uVar2 = (**(code **)(*piStack_3c + 0x18))();
      if (uVar2 == 0) {
        pcStack_60 = s_FileTypes_10014078;
        piStack_64 = (int *)0x0;
        puStack_68 = &DAT_100140a4;
        uStack_6c = 9;
        piStack_70 = piStack_50;
        pcStack_74 = (char *)0x10002038;
        uVar2 = (**(code **)(*piStack_50 + 0x18))();
        if (uVar2 == 0) {
          pcStack_74 = s_MimeType_1001406c;
          piStack_78 = (int *)0x0;
          pcStack_7c = s_image_jpeg_10014060;
          uStack_80 = 9;
          piStack_84 = piStack_64;
          pcStack_88 = (char *)0x10002058;
          uVar2 = (**(code **)(*piStack_64 + 0x18))();
          if (uVar2 == 0) {
            pcStack_88 = s_MacScrapTypes_10014050;
            piStack_8c = (int *)0x0;
            puStack_90 = &DAT_100140a4;
            uStack_94 = 9;
            piStack_98 = piStack_78;
            pcStack_9c = (char *)0x10002074;
            uVar2 = (**(code **)(*piStack_78 + 0x18))();
            if (uVar2 == 0) {
              pcStack_9c = s_Format_10014048;
              uStack_a0 = 0;
              pcStack_a4 = s_kMoaCfFormat_JPEG_10014020;
              uStack_a8 = 9;
              piStack_ac = piStack_8c;
              puStack_b0 = (undefined4 *)0x10002090;
              uVar2 = (**(code **)(*piStack_8c + 0x18))();
              if (uVar2 == 0) {
                puStack_b0 = &uStack_a0;
                uVar2 = (*pcVar1)(param_2,param_3,&DAT_100133b0);
                if (uVar2 == 0) {
                  uVar2 = (*pcRam573c9602)(&DAT_10013210,8,&puStack_b0,0x10,
                                           s_UnderstoodReceptors_10014034);
                  uVar2 = (uVar2 == 0) - 1 & uVar2;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


