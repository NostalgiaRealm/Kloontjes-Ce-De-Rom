
/* ==== FUN_100154df @ 100154df ==== 
 * signature: undefined __fastcall FUN_100154df(int * param_1)
 * body: 100154df-10015522
 */

void __fastcall FUN_100154df(int *param_1)

{
  uint uVar1;
  
  if (*(int **)(DAT_10021e40 + 0x1c) == param_1) {
    FUN_10016bcc(0x10022f08);
  }
  uVar1 = GetWindowLongA((HWND)param_1[7],-0x10);
  if ((uVar1 & 0x40000000) == 0) {
    FUN_1001514c((HWND)param_1[7],0x15,0,0,1,1);
  }
  FUN_10013a58(param_1);
  return;
}


