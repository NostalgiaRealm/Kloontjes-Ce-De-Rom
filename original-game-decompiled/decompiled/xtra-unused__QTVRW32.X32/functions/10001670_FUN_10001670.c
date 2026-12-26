
/* ==== FUN_10001670 @ 10001670 ==== 
 * signature: undefined4 __cdecl FUN_10001670(int param_1, int param_2)
 * body: 10001670-100016f4
 */

undefined4 __cdecl FUN_10001670(int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  byte local_100 [256];
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar2 != 0) goto LAB_100016bc;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetPanAngle_10017490,s_Movie_invalid__100176b8);
LAB_100016bc:
  uVar3 = FUN_100075a0(*(int *)(param_1 + 0x34));
  FUN_10004d80(uVar3,local_100);
  (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),local_100,param_2 + 0xc)
  ;
  return 0;
}


