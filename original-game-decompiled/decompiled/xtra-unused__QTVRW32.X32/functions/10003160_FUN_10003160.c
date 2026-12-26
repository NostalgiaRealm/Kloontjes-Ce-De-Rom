
/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: undefined4 __cdecl FUN_10003160(int param_1, int param_2)
 * body: 10003160-100031e5
 */

undefined4 __cdecl FUN_10003160(int param_1,int param_2)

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
        FUN_100050c0(param_1,PTR_s_QTVRGetUpdateMode_100174f8,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),s_normal_100177f0,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetUpdateMode_100174f8,s_Movie_invalid__100176b8);
  return 0;
}


