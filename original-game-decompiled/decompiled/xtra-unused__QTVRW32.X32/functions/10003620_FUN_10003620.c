
/* ==== FUN_10003620 @ 10003620 ==== 
 * signature: undefined4 __cdecl FUN_10003620(int param_1, int param_2)
 * body: 10003620-100036a9
 */

undefined4 __cdecl FUN_10003620(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 2) {
        FUN_100050c0(param_1,PTR_s_QTVRGetColumn_10017508,s_Not_a_QTVR_object_movie_10017920);
        return 0;
      }
      iVar2 = FUN_10006c90(*(int *)(param_1 + 0x34));
      (**(code **)(**(int **)(param_1 + 0x24) + 0x58))
                (*(int **)(param_1 + 0x24),iVar2,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetColumn_10017508,s_Movie_invalid__100176b8);
  return 0;
}


