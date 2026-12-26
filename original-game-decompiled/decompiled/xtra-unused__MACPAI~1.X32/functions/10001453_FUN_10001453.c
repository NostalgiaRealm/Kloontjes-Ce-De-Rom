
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
  iVar2 = (*pcVar1)(param_2,param_3,&DAT_10004320,&DAT_10004190,&local_8);
  if (((((iVar2 == 0) &&
        (iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,s_MacPaint_100050c8,0,&DAT_100050c0),
        iVar2 == 0)) &&
       (iVar2 = (**(code **)(*local_8 + 0x18))
                          (local_8,9,s_kMoaCfFormat_PNTG_100050ac,0,s_Format_100050a4), iVar2 == 0))
      && ((iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_1000509c,0,s_FileCreator_10005090),
          iVar2 == 0 &&
          (iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_10005088,0,s_FileTypes_1000507c),
          iVar2 == 0)))) &&
     ((iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_10005088,0,s_MacScrapTypes_1000506c),
      iVar2 == 0 &&
      ((iVar2 = (**(code **)(*local_8 + 0x18))
                          (local_8,9,s___mpt___mac___pnt_10005058,0,s_FileExts_1000504c), iVar2 == 0
       && (iVar2 = (*pcVar1)(param_2,param_3,&DAT_10004320,&DAT_100041a0,&local_8), iVar2 == 0))))))
  {
    local_28 = 0xbcc00e6a;
    uStack_24 = 0x11cfb303;
    uStack_20 = 0x83294;
    uStack_1c = 0xc30d1607;
    iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&local_28,0x10,s_UnderstoodReceptors_10005038);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}


