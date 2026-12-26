
/* ==== FUN_10003210 @ 10003210 ==== 
 * signature: undefined4 __cdecl FUN_10003210(int param_1, int param_2)
 * body: 10003210-1000326f
 */

undefined4 __cdecl FUN_10003210(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  BOOL BVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar3 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar3 != 0) goto LAB_10003252;
  }
  FUN_100050c0(param_1,s_QTVRGetVisible_10017888,s_Movie_invalid__100176b8);
LAB_10003252:
  bVar2 = FUN_10007a60(*(int *)(param_1 + 0x34));
  (**(code **)(**(int **)(param_1 + 0x24) + 0x58))(*(int **)(param_1 + 0x24),bVar2,param_2 + 0xc);
  return 0;
}


