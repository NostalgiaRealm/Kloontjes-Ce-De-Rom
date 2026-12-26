
/* ==== FUN_10001510 @ 10001510 ==== 
 * signature: uint __cdecl FUN_10001510(int param_1)
 * body: 10001510-10001566
 */

uint __cdecl FUN_10001510(int param_1)

{
  int iVar1;
  bool bVar2;
  BOOL BVar3;
  undefined3 extraout_var;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar3 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar3 != 0) goto LAB_10001553;
  }
  FUN_100050c0(param_1,PTR_s_QTVRIdle_10017484,s_Movie_invalid__100176b8);
LAB_10001553:
  bVar2 = FUN_10008020(*(int *)(param_1 + 0x34));
  return -(uint)(CONCAT31(extraout_var,bVar2) == 0) & 0x80040014;
}


