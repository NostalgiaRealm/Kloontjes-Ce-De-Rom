
/* ==== FUN_15d8_b4b8 @ 15d8:b4b8 ==== 
 * signature: undefined __stdcall16far FUN_15d8_b4b8(long * param_1, undefined2 param_2)
 * body: 15d8:b4b8-15d8:b4d5
 */

void __stdcall16far FUN_15d8_b4b8(long *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = FUN_15d8_ae88(param_2);
  FUN_15d8_b8b0((long *)param_1,(int)((ulong)param_1 >> 0x10),(undefined2 *)puVar1,
                CONCAT22(param_2,(int)((ulong)puVar1 >> 0x10)));
  return;
}


