
/* ==== FUN_0042f95f @ 0042f95f ==== 
 * signature: undefined4 __stdcall FUN_0042f95f(HWND param_1, short * param_2)
 * body: 0042f95f-0042f9db
 */

undefined4 FUN_0042f95f(HWND param_1,short *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 unaff_EBP;
  undefined4 uVar2;
  int local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = 0;
  bVar1 = FUN_0043ef4b(param_1,&local_c,(undefined2 *)0x0);
  if ((CONCAT31(extraout_var,bVar1) == 0) ||
     ((*(byte *)(**(int **)(local_c + 0x82) + 0x15) & 0x80) == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_0042f8b6(local_c,4,param_2,&local_6);
    if (local_6 != -1) {
      FUN_0042ed05(local_c,local_6,1);
      if ((local_c == DAT_005278f8) && (DAT_005280a0 != 0)) {
        FUN_0043eccb(local_c);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


