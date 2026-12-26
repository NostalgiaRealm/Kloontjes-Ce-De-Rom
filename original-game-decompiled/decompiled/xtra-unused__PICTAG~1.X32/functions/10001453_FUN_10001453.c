
/* ==== FUN_10001453 @ 10001453 ==== 
 * signature: int __stdcall FUN_10001453(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001453-100015a1
 */

int FUN_10001453(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 0;
  pcVar1 = *(code **)(*param_2 + 0x1c);
  iVar2 = (*pcVar1)(param_2,param_3,&DAT_10004300,&DAT_10004190,&local_c);
  if ((((((iVar2 == 0) &&
         (iVar2 = (*pcVar1)(param_2,param_3,&DAT_10004300,&DAT_100041a0,&local_c), iVar2 == 0)) &&
        (iVar2 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_100050c0,0,&DAT_100050c8), iVar2 == 0
        )) && ((iVar2 = (**(code **)(*local_c + 0x18))
                                  (local_c,9,s_kMoaCfFormat_PICT_100050a4,0,s_Format_100050b8),
               iVar2 == 0 &&
               (iVar2 = (**(code **)(*local_c + 0x18))
                                  (local_c,9,&DAT_10005090,0,s_FileCreator_10005098), iVar2 == 0))))
      && ((iVar2 = (**(code **)(*local_c + 0x18))(local_c,9,&DAT_100050c0,0,s_FileTypes_10005084),
          iVar2 == 0 &&
          ((iVar2 = (**(code **)(*local_c + 0x18))
                              (local_c,9,&DAT_100050c0,0,s_MacScrapTypes_10005074), iVar2 == 0 &&
           (iVar2 = (**(code **)(*local_c + 0x18))
                              (local_c,9,s___pic___pct___pict_10005054,0,s_FileExts_10005068),
           iVar2 == 0)))))) &&
     ((iVar2 = (**(code **)(*local_c + 0x18))
                         (local_c,8,&DAT_100042f0,0x10,s_UnderstoodReceptors_10005040), iVar2 == 0
      && (iVar2 = (**(code **)(*local_c + 0x18))(local_c,6,&local_5,1,s_HasUI_10005038), iVar2 == 0)
      ))) {
    return 0;
  }
  return iVar2;
}


