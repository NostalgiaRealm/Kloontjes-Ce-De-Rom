
/* ==== FUN_1001dc9e @ 1001dc9e ==== 
 * signature: undefined __cdecl FUN_1001dc9e(undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 1001dc9e-1001dd02
 */

void __cdecl FUN_1001dc9e(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined1 local_118 [268];
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_2 != 0) && (uVar1 = FUN_1000dea4(param_1), param_2 <= uVar1)) {
    FUN_1000dda3(param_1,param_2,(int)local_118);
    *param_3 = local_c;
    param_3[1] = local_8;
    return;
  }
  FUN_1001c7ae(param_3);
  return;
}


