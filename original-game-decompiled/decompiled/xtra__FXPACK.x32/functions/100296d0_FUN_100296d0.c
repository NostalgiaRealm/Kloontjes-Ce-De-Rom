
/* ==== FUN_100296d0 @ 100296d0 ==== 
 * signature: undefined4 __stdcall FUN_100296d0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 100296d0-10029766
 */

undefined4 FUN_100296d0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar1 = FUN_1002ed00(0x48,param_4);
    if (iVar1 != 0) {
      FUN_1002ed90(iVar1,0,s_animMode_10043080,100,2,param_4);
      FUN_1002ed90(iVar1,3,s_speed_10043078,900,1,param_4);
      FUN_1002ed90(iVar1,4,s_intensity_1004306c,0x385,1,param_4);
      FUN_1002ed90(iVar1,5,s_radius_1004354c,0x386,1,param_4);
    }
    *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar1;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
  *param_3 = 6;
  return 0;
}


