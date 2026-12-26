
/* ==== FUN_10002e10 @ 10002e10 ==== 
 * signature: undefined4 __cdecl FUN_10002e10(int param_1)
 * body: 10002e10-10002f31
 */

undefined4 __cdecl FUN_10002e10(int param_1)

{
  BOOL BVar1;
  int iVar2;
  char *_Str1;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) == 0) || (*(int *)(iVar2 + 0xc) == 0)) || (*(int *)(iVar2 + 8) == 0))
     || ((*(HWND *)(iVar2 + 0xd4) == (HWND)0x0 ||
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionMode_100174ec,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar2 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionMode_100174ec,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  iVar2 = -1;
  _Str1 = FUN_10004ee0(param_1);
  if (_Str1 != (char *)0x0) {
    iVar3 = __strcmpi(_Str1,s_normal_100177f0);
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar3 = __strcmpi(_Str1,s_swing_100177f8);
      if (iVar3 == 0) {
        iVar2 = 1;
      }
    }
    FUN_1000b830(_Str1);
    if (-1 < iVar2) {
      iVar2 = FUN_100091b0(*(void **)(param_1 + 0x34),iVar2);
      if (iVar2 != 0) {
        return 0;
      }
      return 0x80040014;
    }
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionMode_100174ec,
                 s_Transition_mode_must_be__normal__10017800);
    return 0x80040001;
  }
  return 0x80040001;
}


