
/* ==== FUN_15e8_0f0a @ 15e8:0f0a ==== 
 * signature: undefined __stdcall16far FUN_15e8_0f0a(char param_1, ulong * param_2, undefined4 param_3, long * param_4)
 * body: 15e8:0f0a-15e8:0f48
 */

void __stdcall16far FUN_15e8_0f0a(char param_1,ulong *param_2,undefined4 param_3,long *param_4)

{
  undefined2 *puVar1;
  long *plVar2;
  
  puVar1 = (undefined2 *)GLOBALLOCK();
  plVar2 = FUN_1578_193d((undefined2 *)puVar1,(uint)((ulong)puVar1 >> 0x10));
  GLOBALUNLOCK();
  FUN_1490_01e8(param_1,param_2,param_3,param_4,plVar2);
  return;
}


