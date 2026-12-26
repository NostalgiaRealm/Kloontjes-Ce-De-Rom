
/* ==== FUN_100070f0 @ 100070f0 ==== 
 * signature: undefined4 __stdcall FUN_100070f0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 100070f0-100072a8
 */

undefined4 FUN_100070f0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar1 = FUN_1002ed00(0xf0,param_4);
    if (iVar1 != 0) {
      FUN_1002ed90(iVar1,0,s_animMode_10043080,100,2,param_4);
      FUN_1002ed90(iVar1,1,s_interpolation_10043154,0x65,1,param_4);
      FUN_1002ed90(iVar1,2,s_numFrames_10043148,0x66,1,param_4);
      FUN_1002ed90(iVar1,3,s_redShift_1004313c,0x67,1,param_4);
      FUN_1002ed90(iVar1,4,s_greenShift_10043130,0x68,1,param_4);
      FUN_1002ed90(iVar1,5,s_blueShift_10043124,0x69,1,param_4);
      FUN_1002ed90(iVar1,6,s_startRed_10043118,0x6a,1,param_4);
      FUN_1002ed90(iVar1,7,s_startGreen_1004310c,0x6b,1,param_4);
      FUN_1002ed90(iVar1,8,s_startBlue_10043100,0x6c,1,param_4);
      FUN_1002ed90(iVar1,9,s_endRed_100430f8,0x6d,1,param_4);
      FUN_1002ed90(iVar1,10,s_endGreen_100430ec,0x6e,1,param_4);
      FUN_1002ed90(iVar1,0xb,s_endBlue_100430e4,0x6f,1,param_4);
      FUN_1002ed90(iVar1,0xc,s_colorShift_100430d8,0x70,10,param_4);
      FUN_1002ed90(iVar1,0xd,s_startShift_100430cc,0x71,10,param_4);
      FUN_1002ed90(iVar1,0xe,s_endShift_100430c0,0x72,10,param_4);
      FUN_1002ed90(iVar1,0xf,&DAT_100430bc,0x73,1,param_4);
      FUN_1002ed90(iVar1,0x10,s_green_100430b4,0x74,1,param_4);
      FUN_1002ed90(iVar1,0x11,&DAT_100430ac,0x75,1,param_4);
      FUN_1002ed90(iVar1,0x12,s_easeIn_100430a4,0x76,1,param_4);
      FUN_1002ed90(iVar1,0x13,s_easeOut_1004309c,0x77,1,param_4);
    }
    *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar1;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
  *param_3 = 0x14;
  return 0;
}


