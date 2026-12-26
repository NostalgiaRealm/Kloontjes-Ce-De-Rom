
/* ==== FUN_100107f0 @ 100107f0 ==== 
 * signature: undefined4 __stdcall FUN_100107f0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 100107f0-1001093c
 */

undefined4 FUN_100107f0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar1 = FUN_10017130(0xa8,param_4);
    if (iVar1 != 0) {
      FUN_10017150(iVar1,0,s_animMode_10035574,0,2,param_4);
      FUN_10017150(iVar1,1,s_interpolation_10035564,1,1,param_4);
      FUN_10017150(iVar1,2,s_numFrames_10035558,2,1,param_4);
      FUN_10017150(iVar1,3,s_endPercentage_10035548,3,1,param_4);
      FUN_10017150(iVar1,4,s_startPercentage_10035538,4,1,param_4);
      FUN_10017150(iVar1,5,s_width_10035530,5,1,param_4);
      FUN_10017150(iVar1,6,s_endWidth_10035524,6,1,param_4);
      FUN_10017150(iVar1,7,s_height_1003551c,7,1,param_4);
      FUN_10017150(iVar1,8,s_endHeight_10035510,8,1,param_4);
      FUN_10017150(iVar1,9,s_startWidth_10035504,9,1,param_4);
      FUN_10017150(iVar1,10,s_startHeight_100354f8,10,1,param_4);
      FUN_10017150(iVar1,0xb,s_percentage_100354ec,0xb,1,param_4);
      FUN_10017150(iVar1,0xc,s_easeIn_100354e4,0xc,1,param_4);
      FUN_10017150(iVar1,0xd,s_easeOut_100354dc,0xd,1,param_4);
    }
    *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar1;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
  *param_3 = 0xe;
  return 0;
}


