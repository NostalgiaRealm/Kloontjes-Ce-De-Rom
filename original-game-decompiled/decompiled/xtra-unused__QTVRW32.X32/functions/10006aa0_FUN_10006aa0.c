
/* ==== FUN_10006aa0 @ 10006aa0 ==== 
 * signature: undefined4 __fastcall FUN_10006aa0(undefined4 * param_1)
 * body: 10006aa0-10006ad1
 */

undefined4 __fastcall FUN_10006aa0(undefined4 *param_1)

{
  BOOL BVar1;
  
  if ((((param_1[1] != 0) && (param_1[3] != 0)) && (param_1[2] != 0)) &&
     ((HWND)param_1[0x35] != (HWND)0x0)) {
    BVar1 = IsWindow((HWND)param_1[0x35]);
    if (BVar1 != 0) {
      return *param_1;
    }
  }
  return 0;
}


