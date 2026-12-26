
/* ==== FUN_11c8_0100 @ 11c8:0100 ==== 
 * signature: undefined2 * __stdcall16far FUN_11c8_0100(undefined2 * param_1, byte * param_2, undefined2 param_3)
 * body: 11c8:0100-11c8:013a
 */

undefined2 * __stdcall16far FUN_11c8_0100(undefined2 *param_1,byte *param_2,undefined2 param_3)

{
  byte bVar1;
  
  bVar1 = *param_2;
  FUN_1008_0676(param_1,(undefined2 *)CONCAT22(param_3,param_2 + 1),(uint)bVar1);
  *(undefined1 *)((int)(undefined2 *)param_1 + (uint)bVar1) = 0;
  return param_1;
}


