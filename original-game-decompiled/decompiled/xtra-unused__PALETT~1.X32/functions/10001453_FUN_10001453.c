
/* ==== FUN_10001453 @ 10001453 ==== 
 * signature: int __stdcall FUN_10001453(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001453-1000157a
 */

int FUN_10001453(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *local_8;
  
  pcVar1 = *(code **)(*param_2 + 0x1c);
  iVar2 = (*pcVar1)(param_2,param_3,&DAT_10006330,&DAT_10006190,&local_8);
  if (((((iVar2 == 0) &&
        (iVar2 = (**(code **)(*local_8 + 0x18))
                           (local_8,9,s_Microsoft_Palette_100070c0,0,&DAT_100070b8), iVar2 == 0)) &&
       (iVar2 = (**(code **)(*local_8 + 0x18))
                          (local_8,9,s_kMoaCfFormat_Palette_100070a0,0,s_Format_10007098),
       iVar2 == 0)) &&
      ((iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_10007090,0,s_FileCreator_10007084),
       iVar2 == 0 &&
       (iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_1000707c,0,s_FileTypes_10007070),
       iVar2 == 0)))) &&
     ((iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_1000707c,0,s_MacScrapTypes_10007060),
      iVar2 == 0 &&
      ((iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,s___pal_10007058,0,s_FileExts_1000704c),
       iVar2 == 0 &&
       (iVar2 = (*pcVar1)(param_2,param_3,&DAT_10006330,&DAT_100061a0,&local_8), iVar2 == 0)))))) {
    local_28 = 0xbedde900;
    uStack_24 = 0x11d03cac;
    uStack_20 = 0x454483a1;
    uStack_1c = 0x5453;
    iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&local_28,0x10,s_UnderstoodReceptors_10007038);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}


