
/* ==== FUN_004af190 @ 004af190 ==== 
 * signature: int __stdcall FUN_004af190(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 004af190-004af2d6
 */

int FUN_004af190(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *local_8;
  
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_00524018,&DAT_005239b8,&local_8);
  if (((((iVar1 == 0) &&
        (iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,s_SoundSamples_0052a0f0,0,&DAT_00528714),
        iVar1 == 0)) &&
       (iVar1 = (**(code **)(*local_8 + 0x18))
                          (local_8,9,s_kMoaCfFormat_sndSamples_0052a0d0,0,s_Format_0052a0e8),
       iVar1 == 0)) &&
      ((iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_0052a0bc,0,s_FileCreator_0052a0c4),
       iVar1 == 0 &&
       (iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_0052a0a8,0,s_FileTypes_0052a0b0),
       iVar1 == 0)))) &&
     ((iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_0052a0a8,0,s_MacScrapTypes_0052a098),
      iVar1 == 0 &&
      ((iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,s___sndS_0052a084,0,s_FileExts_0052a08c),
       iVar1 == 0 &&
       (iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_00524018,&DAT_005239c8,&local_8)
       , iVar1 == 0)))))) {
    local_28 = 0xd28c804;
    uStack_24 = 0x11d01ad0;
    uStack_20 = 0x50029a4;
    uStack_1c = 0x1058e802;
    local_18 = 0xd28ad06;
    uStack_14 = 0x11d01ad0;
    uStack_10 = 0x50029a4;
    uStack_c = 0x1058e802;
    iVar1 = (**(code **)(*local_8 + 0x18))(local_8,8,&local_28,0x20,s_UnderstoodReceptors_0052a070);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return iVar1;
}


