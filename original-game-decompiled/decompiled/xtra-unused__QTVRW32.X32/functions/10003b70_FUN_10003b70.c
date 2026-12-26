
/* ==== FUN_10003b70 @ 10003b70 ==== 
 * signature: undefined4 __cdecl FUN_10003b70(int param_1, int param_2)
 * body: 10003b70-10003c0b
 */

undefined4 __cdecl FUN_10003b70(int param_1,int param_2)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar3 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetMouseDownHandler_1001751c,
                     s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      piVar1 = *(int **)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x40) != 0) {
        (**(code **)(*piVar1 + 100))(piVar1,*(int *)(param_1 + 0x40),param_2 + 0xc);
        return 0;
      }
      (**(code **)(*piVar1 + 100))(piVar1,&DAT_100175c8,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetMouseDownHandler_1001751c,s_Movie_invalid__100176b8);
  return 0;
}


