
/* ==== FUN_10002090 @ 10002090 ==== 
 * signature: int __cdecl FUN_10002090(int param_1)
 * body: 10002090-100021c3
 */

int __cdecl FUN_10002090(int param_1)

{
  BOOL BVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) == 0) || (*(int *)(iVar2 + 0xc) == 0)) || (*(int *)(iVar2 + 8) == 0))
     || ((*(HWND *)(iVar2 + 0xd4) == (HWND)0x0 ||
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetHotSpotID_100174bc,s_Movie_invalid__100176b8);
  }
  else {
    iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
    if (iVar2 != 1) {
      FUN_100050c0(param_1,PTR_s_QTVRSetHotSpotID_100174bc,s_Not_a_QTVR_panorama_movie_100176f8);
      return 0;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar3 = *(int **)(param_1 + 0x24);
    iVar2 = (**(code **)(*piVar3 + 0x34))(piVar3,&stack0xfffffff0,&stack0xffffffec);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0xffffffe4);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (((int)piVar3 < 0) || (0xff < (int)piVar3)) {
      FUN_100050c0(param_1,PTR_s_QTVRSetHotSpotID_100174bc,
                   s_Hot_spot_ID_must_be_between_0_an_1001773c);
      return -0x7ffbffff;
    }
    iVar2 = FUN_10008cb0(*(void **)(param_1 + 0x34),(uint)piVar3);
    if (iVar2 == 0) {
      return -0x7ffbffec;
    }
  }
  return 0;
}


