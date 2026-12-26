
/* ==== FUN_100022b0 @ 100022b0 ==== 
 * signature: undefined4 __cdecl FUN_100022b0(int param_1, int param_2)
 * body: 100022b0-10002371
 */

undefined4 __cdecl FUN_100022b0(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  uint local_100;
  undefined1 local_fc;
  
  local_100 = local_100 & 0xffffff00;
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetHotSpotType_100174c4,s_Not_a_QTVR_panorama_movie_100176f8)
        ;
        return 0;
      }
      uVar3 = FUN_10007070(*(int *)(param_1 + 0x34));
      if (0 < (int)uVar3) {
        local_fc = 0;
        local_100 = uVar3;
      }
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),&local_100,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetHotSpotType_100174c4,s_Movie_invalid__100176b8);
  return 0;
}


