
/* ==== FUN_1000a190 @ 1000a190 ==== 
 * signature: undefined4 __stdcall FUN_1000a190(HWND param_1, uint param_2, int param_3, undefined4 * param_4)
 * body: 1000a190-1000a228
 */

undefined4 FUN_1000a190(HWND param_1,uint param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if (0x4e < param_2) {
    if (param_2 == 0x110) {
      uVar1 = FUN_1000a230(param_1,param_3,(int)param_4);
      return uVar1;
    }
    if (param_2 != 0x111) {
      return 0;
    }
    FUN_1000a4b0(param_1,param_3);
    return 1;
  }
  if (param_2 == 0x4e) {
    FUN_1000a590(param_1,param_3,param_4);
    return 0;
  }
  if (param_2 != 5) {
    return 0;
  }
  FUN_1000a400(param_1);
  return 0;
}


