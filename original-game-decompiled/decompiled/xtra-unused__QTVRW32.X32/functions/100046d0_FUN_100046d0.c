
/* ==== FUN_100046d0 @ 100046d0 ==== 
 * signature: undefined4 __cdecl FUN_100046d0(int param_1)
 * body: 100046d0-10004749
 */

undefined4 __cdecl FUN_100046d0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRPassMouseDown_10017550,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      FUN_10008c60(*(void **)(param_1 + 0x34),0);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRPassMouseDown_10017550,s_Movie_invalid__100176b8);
  return 0;
}


