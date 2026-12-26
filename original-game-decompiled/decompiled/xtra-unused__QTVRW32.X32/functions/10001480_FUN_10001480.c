
/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: undefined4 __cdecl FUN_10001480(int param_1)
 * body: 10001480-1000150d
 */

undefined4 __cdecl FUN_10001480(int param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  HWND hWnd;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) goto LAB_100014c4;
  }
  FUN_100050c0(param_1,PTR_s_QTVRUpdate_10017480,s_Movie_invalid__100176b8);
LAB_100014c4:
  if (*(int *)(param_1 + 0x38) != 0) {
    hWnd = (HWND)FUN_10006fe0(*(int *)(param_1 + 0x38));
    BringWindowToTop(hWnd);
  }
  iVar3 = FUN_10008070(*(int *)(param_1 + 0x34));
  if (iVar3 == 0) {
    return 0x80040014;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10006580(puVar1);
    FUN_1000b830(puVar1);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return 0;
}


