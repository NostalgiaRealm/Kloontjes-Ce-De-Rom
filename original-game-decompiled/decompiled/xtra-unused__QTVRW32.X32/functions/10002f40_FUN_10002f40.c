
/* ==== FUN_10002f40 @ 10002f40 ==== 
 * signature: undefined4 __cdecl FUN_10002f40(int param_1, int param_2)
 * body: 10002f40-10002ffd
 */

undefined4 __cdecl FUN_10002f40(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  byte local_100 [256];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetTransitionSpeed_100174f0,
                     s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      uVar3 = FUN_10007920(*(int *)(param_1 + 0x34));
      FUN_10004d80(uVar3,local_100);
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetTransitionSpeed_100174f0,s_Movie_invalid__100176b8);
  return 0;
}


