
/* ==== FUN_1000d3c0 @ 1000d3c0 ==== 
 * signature: undefined __cdecl FUN_1000d3c0(undefined4 * param_1, ushort param_2, ushort param_3, ushort * param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1000d3c0-1000d3ed
 */

void __cdecl
FUN_1000d3c0(undefined4 *param_1,ushort param_2,ushort param_3,ushort *param_4,undefined4 param_5,
            undefined4 *param_6)

{
  *param_4 = param_3;
  param_4[1] = param_2;
  *(undefined4 *)(param_4 + 2) = param_5;
  FUN_1000d780(param_1,param_4,param_6);
  return;
}


