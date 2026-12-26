
/* ==== FUN_1001e4af @ 1001e4af ==== 
 * signature: undefined __fastcall FUN_1001e4af(int * param_1)
 * body: 1001e4af-1001e4f2
 */

void __fastcall FUN_1001e4af(int *param_1)

{
  uint uVar1;
  
  if (*(int **)(DAT_1002ae40 + 0x1c) == param_1) {
    FUN_100200e0(0x1002bf08);
  }
  uVar1 = GetWindowLongA((HWND)param_1[7],-0x10);
  if ((uVar1 & 0x40000000) == 0) {
    FUN_1001e11c((HWND)param_1[7],0x15,0,0,1,1);
  }
  FUN_1001ca28(param_1);
  return;
}


