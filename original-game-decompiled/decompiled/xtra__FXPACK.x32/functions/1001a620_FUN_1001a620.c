
/* ==== FUN_1001a620 @ 1001a620 ==== 
 * signature: undefined4 __stdcall FUN_1001a620(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1001a620-1001a84a
 */

undefined4 FUN_1001a620(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar1 = FUN_1002ed00(0x114,param_4);
    if (iVar1 != 0) {
      FUN_1002ed90(iVar1,0,s_animMode_10043080,100,2,param_4);
      FUN_1002ed90(iVar1,1,s_interpolation_10043154,0x65,1,param_4);
      FUN_1002ed90(iVar1,2,s_numFrames_10043148,0x66,1,param_4);
      FUN_1002ed90(iVar1,3,s_hueShift_10043490,0x323,1,param_4);
      FUN_1002ed90(iVar1,4,s_satShift_10043484,0x324,1,param_4);
      FUN_1002ed90(iVar1,5,s_brightShift_10043478,0x325,1,param_4);
      FUN_1002ed90(iVar1,6,s_startHue_1004346c,0x326,1,param_4);
      FUN_1002ed90(iVar1,7,s_startSat_10043460,0x327,1,param_4);
      FUN_1002ed90(iVar1,8,s_startBright_10043454,0x328,1,param_4);
      FUN_1002ed90(iVar1,9,s_endHue_1004344c,0x329,1,param_4);
      FUN_1002ed90(iVar1,10,s_endSat_10043444,0x32a,1,param_4);
      FUN_1002ed90(iVar1,0xb,s_endBright_10043438,0x32b,1,param_4);
      FUN_1002ed90(iVar1,0xc,s_colorShift_100430d8,0x32c,10,param_4);
      FUN_1002ed90(iVar1,0xd,s_startShift_100430cc,0x32d,10,param_4);
      FUN_1002ed90(iVar1,0xe,s_endShift_100430c0,0x32e,10,param_4);
      FUN_1002ed90(iVar1,0xf,&DAT_10043434,0x32f,1,param_4);
      FUN_1002ed90(iVar1,0x10,s_saturation_10043428,0x330,1,param_4);
      FUN_1002ed90(iVar1,0x11,s_brightness_1004341c,0x331,1,param_4);
      FUN_1002ed90(iVar1,0x12,s_easeIn_100430a4,0x332,1,param_4);
      FUN_1002ed90(iVar1,0x13,s_easeOut_1004309c,0x333,1,param_4);
      FUN_1002ed90(iVar1,0x14,s_forceHue_10043410,0x334,1,param_4);
      FUN_1002ed90(iVar1,0x15,s_forceSat_10043404,0x335,1,param_4);
      FUN_1002ed90(iVar1,0x16,s_forceBright_100433f8,0x336,1,param_4);
    }
    *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar1;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
  *param_3 = 0x17;
  return 0;
}


