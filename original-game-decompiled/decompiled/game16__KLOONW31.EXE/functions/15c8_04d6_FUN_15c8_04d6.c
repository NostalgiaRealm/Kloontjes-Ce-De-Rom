
/* ==== FUN_15c8_04d6 @ 15c8:04d6 ==== 
 * signature: undefined4 * __stdcall16far FUN_15c8_04d6(undefined2 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15c8:04d6-15c8:0523
 */

undefined4 * __stdcall16far FUN_15c8_04d6(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar1 = FUN_1010_0024(&local_e,param_1);
  local_a = *puVar1;
  local_6 = local_a;
  puVar2 = FUN_15c8_0354(local_a,&local_6,unaff_SS);
  *param_2 = *puVar2;
  return (undefined4 *)CONCAT22(param_3,param_2);
}


