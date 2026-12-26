
/* ==== FUN_004fc56f @ 004fc56f ==== 
 * signature: undefined4 __stdcall FUN_004fc56f(int param_1, HWND param_2, short param_3)
 * body: 004fc56f-004fc5c6
 */

undefined4 FUN_004fc56f(int param_1,HWND param_2,short param_3)

{
  undefined4 uVar1;
  int local_c;
  undefined2 local_6;
  
  uVar1 = 0;
  FUN_0043ef4b(param_2,&local_c,&local_6);
  if ((param_3 == -4000) && (local_c != 0)) {
    if (param_1 == 0) {
      DAT_0052b22c = local_c;
      FUN_004578b9(6);
    }
    else {
      FUN_004a97b7(0xffff);
    }
    uVar1 = 1;
  }
  return uVar1;
}


