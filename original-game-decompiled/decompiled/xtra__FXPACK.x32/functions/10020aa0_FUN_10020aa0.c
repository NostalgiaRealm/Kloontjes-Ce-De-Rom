
/* ==== FUN_10020aa0 @ 10020aa0 ==== 
 * signature: undefined4 __stdcall FUN_10020aa0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10020aa0-10020bb6
 */

undefined4 FUN_10020aa0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar1 = FUN_1002ed00(0x78,param_4);
    if (iVar1 != 0) {
      FUN_1002ed90(iVar1,0,s_animMode_10043080,100,2,param_4);
      FUN_1002ed90(iVar1,1,s_interpolation_10043154,0x65,1,param_4);
      FUN_1002ed90(iVar1,2,s_numFrames_10043148,0x66,1,param_4);
      FUN_1002ed90(iVar1,3,s_xResolution_100434e4,0x193,1,param_4);
      FUN_1002ed90(iVar1,4,s_yResolution_100434d8,0x194,1,param_4);
      FUN_1002ed90(iVar1,5,s_startXRes_100434cc,0x195,1,param_4);
      FUN_1002ed90(iVar1,6,s_startYRes_100434c0,0x196,1,param_4);
      FUN_1002ed90(iVar1,7,s_endXRes_100434b8,0x197,1,param_4);
      FUN_1002ed90(iVar1,8,s_endYRes_100434b0,0x198,1,param_4);
      FUN_1002ed90(iVar1,9,s_changeColorFlag_100434a0,0x199,1,param_4);
    }
    *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar1;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
  *param_3 = 10;
  return 0;
}


