
/* ==== FUN_100052cc @ 100052cc ==== 
 * signature: int __stdcall FUN_100052cc(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100052cc-1000547d
 */

int FUN_100052cc(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  code *local_10;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 1;
  local_10 = *(code **)(*param_2 + 0x1c);
  iVar1 = (*local_10)(param_2,param_3,&DAT_10017468,&DAT_10017388,&local_c);
  if ((((iVar1 == 0) &&
       (iVar1 = (**(code **)(*local_c + 0x18))(local_c,9,s_AIFF_Sound_100192b4,0,&DAT_10019234),
       iVar1 == 0)) &&
      (iVar1 = (**(code **)(*local_c + 0x18))
                         (local_c,9,s_kMoaCfFormat_AIFF_100192a0,0,s_Format_10019220), iVar1 == 0))
     && (((iVar1 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_100191f8,0,s_FileCreator_10019200),
          iVar1 == 0 &&
          (iVar1 = (**(code **)(*local_c + 0x18))
                             (local_c,9,s_AIFFAIFC_10019294,0,s_FileTypes_100191ec), iVar1 == 0)) &&
         ((iVar1 = (**(code **)(*local_c + 0x18))
                             (local_c,9,s_AIFFAIFC_10019294,0,s_MacScrapTypes_100191d4), iVar1 == 0
          && ((iVar1 = (**(code **)(*local_c + 0x18))
                                 (local_c,9,s___aif___aiff___aifc_10019280,0,s_FileExts_100191c8),
              iVar1 == 0 &&
              (iVar1 = (*local_10)(param_2,param_3,&DAT_10017468,&DAT_10017398,&local_c), iVar1 == 0
              )))))))) {
    local_30 = 0xd28c804;
    uStack_2c = 0x11d01ad0;
    uStack_28 = 0x50029a4;
    uStack_24 = 0x1058e802;
    local_20 = 0xd28ad06;
    uStack_1c = 0x11d01ad0;
    uStack_18 = 0x50029a4;
    uStack_14 = 0x1058e802;
    iVar1 = (**(code **)(*local_c + 0x18))(local_c,8,&local_30,0x20,s_UnderstoodReceptors_100191a4);
    if ((iVar1 == 0) &&
       (((iVar1 = (*local_10)(param_2,param_3,&DAT_10017468,&DAT_100173a8,&local_c), iVar1 == 0 &&
         (iVar1 = (**(code **)(*local_c + 0x18))
                            (local_c,8,&DAT_100173f8,0x10,s_ProvidedReceptors_10019190), iVar1 == 0)
         ) && (iVar1 = (**(code **)(*local_c + 0x18))(local_c,6,&local_5,1,s_HasUI_10019188),
              iVar1 == 0)))) {
      return 0;
    }
  }
  return iVar1;
}


