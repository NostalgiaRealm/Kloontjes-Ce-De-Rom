
/* ==== FUN_1000a6b0 @ 1000a6b0 ==== 
 * signature: undefined4 __stdcall FUN_1000a6b0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1000a6b0-1000a808
 */

undefined4 FUN_1000a6b0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar1 = FUN_1002ed00(0x9c,param_4);
    if (iVar1 != 0) {
      FUN_1002ed90(iVar1,0,s_animMode_10043080,100,2,param_4);
      FUN_1002ed90(iVar1,1,s_interpolation_10043154,0x65,1,param_4);
      FUN_1002ed90(iVar1,2,s_numFrames_10043148,0x66,1,param_4);
      FUN_1002ed90(iVar1,3,s_degrees_100431d4,0x1f8,1,param_4);
      FUN_1002ed90(iVar1,5,s_startDegrees_100431c4,0x1f9,1,param_4);
      FUN_1002ed90(iVar1,7,s_endDegrees_100431b8,0x1fa,1,param_4);
      FUN_1002ed90(iVar1,4,s_radians_100431b0,0x1fb,6,param_4);
      FUN_1002ed90(iVar1,6,s_startRadians_100431a0,0x1fc,6,param_4);
      FUN_1002ed90(iVar1,8,s_endRadians_10043194,0x1fd,6,param_4);
      FUN_1002ed90(iVar1,0xb,s_easeIn_100430a4,0x204,1,param_4);
      FUN_1002ed90(iVar1,0xc,s_easeOut_1004309c,0x205,1,param_4);
      FUN_1002ed90(iVar1,9,s_deltaDegrees_10043184,0x206,1,param_4);
      FUN_1002ed90(iVar1,10,s_deltaRadians_10043174,0x207,1,param_4);
    }
    *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar1;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
  *param_3 = 0xd;
  return 0;
}


