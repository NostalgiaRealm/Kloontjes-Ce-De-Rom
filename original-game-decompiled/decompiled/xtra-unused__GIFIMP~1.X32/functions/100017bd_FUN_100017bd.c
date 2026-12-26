
/* ==== FUN_100017bd @ 100017bd ==== 
 * signature: uint __stdcall FUN_100017bd(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100017bd-10001919
 */

uint FUN_100017bd(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *local_c;
  undefined1 local_5;
  
  local_1c = 0xbcc00e6a;
  uStack_18 = 0x11cfb303;
  uStack_14 = 0x83294;
  uStack_10 = 0xc30d1607;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  uVar2 = (*pcVar1)(param_2,param_3,&DAT_1000d3c0,&DAT_1000d1f0,&local_c);
  if (uVar2 == 0) {
    uVar2 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_1000f10c,0,&DAT_1000f110);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*local_c + 0x18))(local_c,9,s___gif_1000f0f8,0,s_FileExts_1000f100);
      if (uVar2 == 0) {
        uVar2 = (**(code **)(*local_c + 0x18))(local_c,9,s_GIFfGIF_1000f0e0,0,s_FileTypes_1000f0ec);
        if (uVar2 == 0) {
          uVar2 = (**(code **)(*local_c + 0x18))
                            (local_c,9,s_image_gif_1000f0c8,0,s_MimeType_1000f0d4);
          if (uVar2 == 0) {
            uVar2 = (**(code **)(*local_c + 0x18))
                              (local_c,9,s_GIFfGIF_1000f0e0,0,s_MacScrapTypes_1000f0b8);
            if (uVar2 == 0) {
              uVar2 = (**(code **)(*local_c + 0x18))
                                (local_c,9,s_kMoaCfFormat_GIF_1000f09c,0,s_Format_1000f0b0);
              if (uVar2 == 0) {
                uVar2 = (*pcVar1)(param_2,param_3,&DAT_1000d3c0,&DAT_1000d200,&local_c);
                if (uVar2 == 0) {
                  uVar2 = (**(code **)(*local_c + 0x18))
                                    (local_c,8,&local_1c,0x10,s_UnderstoodReceptors_1000f088);
                  if (uVar2 == 0) {
                    local_5 = 1;
                    uVar2 = (**(code **)(*local_c + 0x18))
                                      (local_c,6,&local_5,1,s_Agent_Animation_1000f078);
                    uVar2 = (uVar2 == 0) - 1 & uVar2;
                  }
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


