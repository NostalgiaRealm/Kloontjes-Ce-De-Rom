
/* ==== FUN_15e8_0dfa @ 15e8:0dfa ==== 
 * signature: undefined __stdcall16far FUN_15e8_0dfa(char param_1, ulong * param_2, undefined4 param_3, long * param_4, long * param_5, int param_6)
 * body: 15e8:0dfa-15e8:0e3b
 */

void __stdcall16far
FUN_15e8_0dfa(char param_1,ulong *param_2,undefined4 param_3,long *param_4,long *param_5,int param_6
             )

{
  long *plVar1;
  
  plVar1 = FUN_1578_193d((undefined2 *)(undefined2 *)*param_5,(uint)((ulong)*param_5 >> 0x10));
  FUN_1080_0d48(param_5,param_6);
  FUN_1490_01e8(param_1,param_2,param_3,param_4,plVar1);
  return;
}


