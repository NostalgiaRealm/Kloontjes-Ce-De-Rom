
/* ==== FUN_10001570 @ 10001570 ==== 
 * signature: undefined4 __cdecl FUN_10001570(int param_1, int param_2)
 * body: 10001570-100015ed
 */

undefined4 __cdecl FUN_10001570(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  char local_10 [16];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) goto LAB_100015b6;
  }
  FUN_100050c0(param_1,PTR_s_QTVRMouseDown_10017488,s_Movie_invalid__100176b8);
LAB_100015b6:
  iVar2 = FUN_10008400(*(void **)(param_1 + 0x34),local_10);
  if (iVar2 == 0) {
    return 0x80040014;
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),local_10,param_2 + 0xc);
  return 0;
}


