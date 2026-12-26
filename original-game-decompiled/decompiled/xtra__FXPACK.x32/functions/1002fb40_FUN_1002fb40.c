
/* ==== FUN_1002fb40 @ 1002fb40 ==== 
 * signature: undefined4 __stdcall FUN_1002fb40(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 1002fb40-1002fc83
 */

undefined4 FUN_1002fb40(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar1 = FUN_1002ed00(0x90,param_4);
    if (iVar1 != 0) {
      FUN_1002ed90(iVar1,0,s_animMode_10043080,100,2,param_4);
      FUN_1002ed90(iVar1,1,s_interpolation_10043154,0x65,1,param_4);
      FUN_1002ed90(iVar1,2,s_numFrames_10043148,0x66,1,param_4);
      FUN_1002ed90(iVar1,3,s_linesToSkip_10043638,0x25b,1,param_4);
      FUN_1002ed90(iVar1,4,s_linesToDraw_1004362c,0x25c,1,param_4);
      FUN_1002ed90(iVar1,5,s_startSkip_10043620,0x25d,1,param_4);
      FUN_1002ed90(iVar1,6,s_startDraw_10043614,0x25e,1,param_4);
      FUN_1002ed90(iVar1,7,s_endSkip_1004360c,0x25f,1,param_4);
      FUN_1002ed90(iVar1,8,s_endDraw_10043604,0x260,1,param_4);
      FUN_1002ed90(iVar1,9,s_offset_100435fc,0x261,1,param_4);
      FUN_1002ed90(iVar1,10,s_startOffset_100435f0,0x262,1,param_4);
      FUN_1002ed90(iVar1,0xb,s_endOffset_100435e4,0x263,1,param_4);
    }
    *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar1;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
  *param_3 = 0xc;
  return 0;
}


