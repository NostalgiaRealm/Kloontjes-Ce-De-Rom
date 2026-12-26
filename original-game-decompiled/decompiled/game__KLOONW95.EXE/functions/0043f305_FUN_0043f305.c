
/* ==== FUN_0043f305 @ 0043f305 ==== 
 * signature: undefined __stdcall FUN_0043f305(HWND param_1, int * param_2)
 * body: 0043f305-0043f363
 */

void FUN_0043f305(HWND param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  short local_14 [4];
  undefined *local_c;
  undefined *local_8;
  
  bVar1 = FUN_0043ef4b(param_1,(int *)&local_c,(undefined2 *)0x0);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_004dc5bc(&local_8);
    FUN_004debdf(local_c);
    if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
      FUN_004da8cd(param_2);
    }
    FUN_0040c75b(param_2,local_14);
    FUN_004feb96(local_14);
    FUN_004debdf(local_8);
  }
  return;
}


