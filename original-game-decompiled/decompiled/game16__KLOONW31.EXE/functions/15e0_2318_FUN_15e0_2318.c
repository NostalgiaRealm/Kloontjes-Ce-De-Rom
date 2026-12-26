
/* ==== FUN_15e0_2318 @ 15e0:2318 ==== 
 * signature: undefined2 __cdecl16far FUN_15e0_2318(int param_1, undefined2 param_2, uint * param_3)
 * body: 15e0:2318-15e0:2353
 */

undefined2 __cdecl16far FUN_15e0_2318(int param_1,undefined2 param_2,uint *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x18);
  cVar2 = FUN_1450_0fac((undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),param_3);
  if (cVar2 != '\0') {
    *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c) = 1;
  }
  return 0;
}


