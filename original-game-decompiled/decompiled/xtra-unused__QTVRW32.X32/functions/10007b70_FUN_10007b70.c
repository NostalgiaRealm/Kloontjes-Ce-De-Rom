
/* ==== FUN_10007b70 @ 10007b70 ==== 
 * signature: undefined4 __fastcall FUN_10007b70(undefined4 * param_1)
 * body: 10007b70-10007bfb
 */

undefined4 __fastcall FUN_10007b70(undefined4 *param_1)

{
  BOOL BVar1;
  
  FUN_10008960((int)param_1);
  if (param_1[1] != 0) {
    FUN_1000af27();
    FUN_1000ad05();
  }
  if (param_1[2] != 0) {
    FUN_1000af75();
  }
  if ((HWND)param_1[0x35] != (HWND)0x0) {
    BVar1 = IsWindow((HWND)param_1[0x35]);
    if (BVar1 != 0) {
      SetWindowLongA((HWND)param_1[0x35],0,0);
      DestroyWindow((HWND)param_1[0x35]);
    }
  }
  if ((void *)param_1[0x3b] != (void *)0x0) {
    FUN_1000b830((void *)param_1[0x3b]);
  }
  FUN_100065a0(param_1);
  return 1;
}


