
/* ==== FUN_004e0bb9 @ 004e0bb9 ==== 
 * signature: undefined4 __stdcall FUN_004e0bb9(uint param_1, int param_2)
 * body: 004e0bb9-004e0c75
 */

undefined4 FUN_004e0bb9(uint param_1,int param_2)

{
  uint uVar1;
  
  while( true ) {
    if ((int)param_1 < 1) {
      return 1;
    }
    uVar1 = param_1;
    if (0x6fff < (int)param_1) {
      uVar1 = 0x7000;
    }
    FUN_00466cdf(*(short *)(DAT_0052ae78 + 0x8a),*(int *)(DAT_0052ae78 + 0x1b8) + param_2,0);
    uVar1 = FUN_00466b87(*(short *)(DAT_0052ae78 + 0x8a),(LPVOID)*DAT_0052ae68,uVar1);
    param_2 = param_2 + uVar1;
    if ((int)uVar1 < 1) break;
    param_1 = param_1 - uVar1;
    FUN_00466cdf(DAT_00535840,*(int *)(DAT_0052ae78 + 0x1b8) + DAT_0053576c,0);
    FUN_00466c33(DAT_00535840,(LPCCH)*DAT_0052ae68,uVar1);
    DAT_0053576c = DAT_0053576c + uVar1;
  }
  return 0;
}


