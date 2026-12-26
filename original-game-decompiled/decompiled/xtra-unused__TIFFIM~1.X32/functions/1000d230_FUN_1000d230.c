
/* ==== FUN_1000d230 @ 1000d230 ==== 
 * signature: undefined4 __cdecl FUN_1000d230(undefined4 * param_1, int param_2, int param_3, ushort * param_4, int param_5, float * param_6)
 * body: 1000d230-1000d378
 */

undefined4 __cdecl
FUN_1000d230(undefined4 *param_1,int param_2,int param_3,ushort *param_4,int param_5,float *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
  float local_c;
  int local_8;
  
  *param_4 = (ushort)param_3;
  param_4[1] = (ushort)param_2;
  *(int *)(param_4 + 2) = param_5;
  puVar1 = (undefined4 *)FUN_100097a0(param_5 * 8);
  if (param_5 != 0) {
    local_8 = param_5;
    puVar3 = puVar1;
    do {
      local_c = *param_6;
      if (0x80000000 < (uint)local_c) {
        if (param_2 == 5) {
          FUN_1000c000((int)param_1,param_3);
          FUN_100062e0(*param_1,s___s___Information_lost_writing_v_10030284);
          local_c = 0.0;
        }
        else {
          local_c = -local_c;
        }
      }
      uVar4 = 1;
      if ((0 < (int)local_c) && ((int)local_c < 0x4d800000)) {
        do {
          if (0xfffffff < uVar4) break;
          local_c = local_c * 8.0;
          uVar4 = uVar4 << 3;
        } while (local_c < 2.6843546e+08);
      }
      param_6 = param_6 + 1;
      lVar5 = __ftol();
      *puVar3 = (int)lVar5;
      local_8 = local_8 + -1;
      puVar3[1] = uVar4;
      puVar3 = puVar3 + 2;
    } while (local_8 != 0);
  }
  uVar2 = FUN_1000d780(param_1,param_4,puVar1);
  FUN_100097b0(puVar1);
  return uVar2;
}


