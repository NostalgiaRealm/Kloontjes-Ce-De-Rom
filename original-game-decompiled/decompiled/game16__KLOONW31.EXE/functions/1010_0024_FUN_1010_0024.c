
/* ==== FUN_1010_0024 @ 1010:0024 ==== 
 * signature: undefined4 * __stdcall16far FUN_1010_0024(undefined4 * param_1, undefined2 param_2)
 * body: 1010:0024-1010:0050
 */

undefined4 * __stdcall16far FUN_1010_0024(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_a [2];
  
  puVar1 = FUN_1010_0000(local_a,0,param_2);
  *param_1 = *puVar1;
  return param_1;
}


