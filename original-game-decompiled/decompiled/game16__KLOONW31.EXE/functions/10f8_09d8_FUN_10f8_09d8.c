
/* ==== FUN_10f8_09d8 @ 10f8:09d8 ==== 
 * signature: undefined1 * __stdcall16far FUN_10f8_09d8(undefined1 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 10f8:09d8-10f8:0a27
 */

undefined1 * __stdcall16far
FUN_10f8_09d8(undefined1 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined4 local_8;
  undefined1 local_4;
  
  local_8 = (undefined2 *)CONCAT22(param_4,param_3);
  uVar1 = LSTRLEN();
  FUN_1008_0676((undefined2 *)CONCAT22(param_2,param_1 + 1),local_8,uVar1);
  local_4 = (undefined1)uVar1;
  *param_1 = local_4;
  return (undefined1 *)CONCAT22(param_2,param_1);
}


