
/* ==== FUN_10013090 @ 10013090 ==== 
 * signature: undefined4 __stdcall FUN_10013090(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10013090-1001327b
 */

undefined4 FUN_10013090(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar1 = FUN_1002ed00(0xf0,param_4);
    if (iVar1 != 0) {
      FUN_1002ed90(iVar1,0,s_animMode_10043080,100,2,param_4);
      FUN_1002ed90(iVar1,1,s_interpolation_10043154,0x65,1,param_4);
      FUN_1002ed90(iVar1,2,s_numFrames_10043148,0x66,1,param_4);
      FUN_1002ed90(iVar1,3,s_framesPerRevolution_10043388,0x12f,1,param_4);
      FUN_1002ed90(iVar1,4,s_degrees_100431d4,0x130,1,param_4);
      FUN_1002ed90(iVar1,5,s_startDegrees_100431c4,0x131,1,param_4);
      FUN_1002ed90(iVar1,6,s_endDegrees_100431b8,0x132,1,param_4);
      FUN_1002ed90(iVar1,7,s_radians_100431b0,0x133,6,param_4);
      FUN_1002ed90(iVar1,8,s_startRadians_100431a0,0x134,6,param_4);
      FUN_1002ed90(iVar1,9,s_endRadians_10043194,0x135,6,param_4);
      FUN_1002ed90(iVar1,10,&DAT_10043380,0x136,1,param_4);
      FUN_1002ed90(iVar1,0xb,s_relativeTo_10043374,0x137,8,param_4);
      FUN_1002ed90(iVar1,0xc,s_relativeToX_10043368,0x138,1,param_4);
      FUN_1002ed90(iVar1,0xd,s_relativeToY_1004335c,0x139,1,param_4);
      FUN_1002ed90(iVar1,0xe,s_offsetAngle_10043350,0x13a,1,param_4);
      FUN_1002ed90(iVar1,0xf,s_offsetAngleRad_10043340,0x13b,6,param_4);
      FUN_1002ed90(iVar1,0x10,s_easeIn_100430a4,0x13c,1,param_4);
      FUN_1002ed90(iVar1,0x11,s_easeOut_1004309c,0x13d,1,param_4);
      FUN_1002ed90(iVar1,0x12,s_deltaDegrees_10043184,0x13e,1,param_4);
      FUN_1002ed90(iVar1,0x13,s_deltaRadians_10043174,0x13f,1,param_4);
    }
    *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar1;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
  *param_3 = 0x14;
  return 0;
}


