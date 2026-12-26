
/* ==== FUN_11f8_0a06 @ 11f8:0a06 ==== 
 * signature: undefined __stdcall16far FUN_11f8_0a06(uint * param_1, undefined2 param_2)
 * body: 11f8:0a06-11f8:0a2f
 */

void __stdcall16far FUN_11f8_0a06(uint *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x96);
  FUN_10a0_07b0(CONCAT22((int)param_1[1] >> 0xf | *param_1,param_1[1]),(undefined4 *)puVar1,
                (int)((ulong)puVar1 >> 0x10));
  return;
}


