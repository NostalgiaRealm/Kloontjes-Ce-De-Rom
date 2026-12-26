
/* ==== FUN_1000218c @ 1000218c ==== 
 * signature: undefined4 __stdcall FUN_1000218c(HWND param_1, int param_2)
 * body: 1000218c-100021b6
 */

undefined4 FUN_1000218c(HWND param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte local_108 [256];
  HWND local_8;
  
  if (param_1 == (HWND)0x0) {
    uVar1 = thunk_FUN_10002319();
    return uVar1;
  }
  local_8 = GetDlgItem(param_1,param_2);
  if (local_8 == (HWND)0x0) {
    uVar1 = thunk_FUN_10002319();
    return uVar1;
  }
  GetClassNameA(local_8,(LPSTR)local_108,0xff);
  iVar2 = FUN_10016b00(local_108,&DAT_1003e03c,0);
  if (iVar2 != 0) {
    uVar1 = FUN_10002319();
    return uVar1;
  }
  iVar2 = FUN_10016b00(local_108,(byte *)s_ComboBox_1003e044,0);
  if (iVar2 != 0) {
    uVar1 = FUN_10002319();
    return uVar1;
  }
  iVar2 = FUN_10016b00(local_108,(byte *)s_Button_1003e050,0);
  if (iVar2 != 0) {
    uVar1 = FUN_10002319();
    return uVar1;
  }
  iVar2 = FUN_10016b00(local_108,(byte *)s_ListBox_1003e058,0);
  if (iVar2 != 0) {
    uVar1 = FUN_10002319();
    return uVar1;
  }
  iVar2 = FUN_10016b00(local_108,(byte *)s_Static_1003e060,0);
  if (iVar2 != 0) {
    uVar1 = FUN_10002319();
    return uVar1;
  }
  iVar2 = FUN_10016b00(local_108,(byte *)s_Scrollbar_1003e068,0);
  if (iVar2 != 0) {
    uVar1 = FUN_10002319();
    return uVar1;
  }
  uVar1 = FUN_1000232e();
  return uVar1;
}


