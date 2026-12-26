
/* ==== FUN_1002bcb4 @ 1002bcb4 ==== 
 * signature: undefined __stdcall FUN_1002bcb4(HMENU param_1, short param_2, UINT_PTR * param_3)
 * body: 1002bcb4-1002bd3b
 */

void FUN_1002bcb4(HMENU param_1,short param_2,UINT_PTR *param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  CHAR local_80 [120];
  LPCSTR local_8;
  
  local_8 = (LPCSTR)GetMenuItemID(param_1,param_2 + -1);
  BVar1 = ModifyMenuA(param_1,(int)param_2 - 1,0x510,*param_3,local_8);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    wsprintfA(local_80,s_ModifyMenu___failed__CWinPopupMe_10041ad4,DVar2);
    FUN_10006d90();
  }
  return;
}


