
/* ==== FUN_10025202 @ 10025202 ==== 
 * signature: undefined __cdecl FUN_10025202(int * param_1, int * param_2, int param_3)
 * body: 10025202-1002529b
 */

void __cdecl FUN_10025202(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_1000f3b0(param_1,param_2,0x5c,s_RedEye_PopupGlobals_100415f0,8);
  if (iVar1 != 0) {
    param_2[0xe] = param_2[0xe] + -1;
    if (param_3 != 0) {
      param_2[0xf] = param_2[0xf] + -1;
    }
    if (param_2[0xe] == 0) {
      FUN_1000f626(param_1,s_RedEye_PopupGlobals_10041604);
      FUN_10024a16(param_2);
    }
    else {
      FUN_1000f54a(param_1,param_2,0x5c,s_RedEye_PopupGlobals_10041618,8);
    }
  }
  return;
}


