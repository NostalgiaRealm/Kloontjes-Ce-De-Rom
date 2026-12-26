
/* ==== FUN_100017f0 @ 100017f0 ==== 
 * signature: undefined4 __cdecl FUN_100017f0(int param_1, int param_2)
 * body: 100017f0-10001874
 */

undefined4 __cdecl FUN_100017f0(int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  byte local_100 [256];
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar2 != 0) goto LAB_1000183c;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetTiltAngle_10017498,s_Movie_invalid__100176b8);
LAB_1000183c:
  uVar3 = FUN_10007870(*(int *)(param_1 + 0x34));
  FUN_10004d80(uVar3,local_100);
  (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),local_100,param_2 + 0xc)
  ;
  return 0;
}


