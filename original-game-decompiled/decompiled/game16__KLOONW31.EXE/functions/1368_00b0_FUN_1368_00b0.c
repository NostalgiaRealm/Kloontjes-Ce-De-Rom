
/* ==== FUN_1368_00b0 @ 1368:00b0 ==== 
 * signature: undefined __stdcall16far FUN_1368_00b0(undefined2 * param_1, undefined2 param_2)
 * body: 1368:00b0-1368:00ee
 */

void __stdcall16far FUN_1368_00b0(undefined2 *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  
  *param_1 = *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x2a);
  param_1[1] = *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x2c);
  param_1[2] = *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x2e);
  return;
}


