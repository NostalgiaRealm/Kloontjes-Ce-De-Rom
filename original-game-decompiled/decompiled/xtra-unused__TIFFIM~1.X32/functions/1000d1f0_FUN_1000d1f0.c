
/* ==== FUN_1000d1f0 @ 1000d1f0 ==== 
 * signature: undefined4 __cdecl FUN_1000d1f0(undefined4 * param_1, ushort param_2, ushort param_3, ushort * param_4, int param_5, undefined4 * param_6)
 * body: 1000d1f0-1000d22d
 */

undefined4 __cdecl
FUN_1000d1f0(undefined4 *param_1,ushort param_2,ushort param_3,ushort *param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  
  *param_4 = param_3;
  param_4[1] = param_2;
  *(int *)(param_4 + 2) = param_5;
  if (param_5 == 1) {
    *(undefined4 *)(param_4 + 4) = *param_6;
    return 1;
  }
  uVar1 = FUN_1000d780(param_1,param_4,param_6);
  return uVar1;
}


