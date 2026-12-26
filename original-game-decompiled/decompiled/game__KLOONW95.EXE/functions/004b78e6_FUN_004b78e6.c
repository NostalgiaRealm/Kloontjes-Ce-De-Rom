
/* ==== FUN_004b78e6 @ 004b78e6 ==== 
 * signature: byte __stdcall FUN_004b78e6(UINT_PTR param_1, short param_2, int param_3)
 * body: 004b78e6-004b7972
 */

byte FUN_004b78e6(UINT_PTR param_1,short param_2,int param_3)

{
  bool bVar1;
  HMENU hMenu;
  BOOL BVar2;
  
  BVar2 = 0;
  if (param_1 != 0) {
    bVar1 = false;
    if ((DAT_0052cfc4 == (HMENU)0x0) || (hMenu = DAT_0052cfc4, DAT_0052cfc4 == DAT_0052a1a8)) {
      hMenu = CreateMenu();
      if (hMenu == (HMENU)0x0) goto LAB_004b7964;
      bVar1 = true;
    }
    if (param_2 == 0) {
      param_2 = -1;
    }
    BVar2 = InsertMenuA(hMenu,(int)param_2,0x410,param_1,(LPCSTR)(param_3 + 1));
    if ((bVar1) && (BVar2 != 0)) {
      DAT_0052cfc4 = hMenu;
      DAT_0053736c = LoadAcceleratorsA(DAT_005373f8,s_TESTACC_0052a1bc);
    }
  }
LAB_004b7964:
  return -(BVar2 == 0) & 2;
}


