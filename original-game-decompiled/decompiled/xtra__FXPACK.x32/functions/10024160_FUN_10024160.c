
/* ==== FUN_10024160 @ 10024160 ==== 
 * signature: undefined4 __stdcall FUN_10024160(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10024160-1002428e
 */

undefined4 FUN_10024160(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar1 = FUN_1002ed00(0x84,param_4);
    if (iVar1 != 0) {
      FUN_1002ed90(iVar1,0,s_animMode_10043080,100,2,param_4);
      FUN_1002ed90(iVar1,1,s_interpolation_10043154,0x65,1,param_4);
      FUN_1002ed90(iVar1,2,s_numFrames_10043148,0x66,1,param_4);
      FUN_1002ed90(iVar1,3,s_percentage_10043534,0xcb,1,param_4);
      FUN_1002ed90(iVar1,4,s_startPercentage_10043524,0xcc,1,param_4);
      FUN_1002ed90(iVar1,5,s_endPercentage_10043514,0xcd,1,param_4);
      FUN_1002ed90(iVar1,6,s_magPoint_10043508,0xce,8,param_4);
      FUN_1002ed90(iVar1,7,s_magPointX_100434fc,0xcf,1,param_4);
      FUN_1002ed90(iVar1,8,s_magPointY_100434f0,0xd0,1,param_4);
      FUN_1002ed90(iVar1,9,s_easeIn_100430a4,0xda,1,param_4);
      FUN_1002ed90(iVar1,10,s_easeOut_1004309c,0xdb,1,param_4);
    }
    *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar1;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
  *param_3 = 0xb;
  return 0;
}


