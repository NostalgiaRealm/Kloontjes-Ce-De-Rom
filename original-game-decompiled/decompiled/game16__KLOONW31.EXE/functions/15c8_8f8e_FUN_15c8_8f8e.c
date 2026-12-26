
/* ==== FUN_15c8_8f8e @ 15c8:8f8e ==== 
 * signature: undefined __stdcall16far FUN_15c8_8f8e(long * param_1, int param_2, int param_3)
 * body: 15c8:8f8e-15c8:8fd7
 */

void __stdcall16far FUN_15c8_8f8e(long *param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined2 local_a;
  undefined2 local_8;
  
  local_8 = (int)((ulong)**(undefined4 **)param_1 >> 0x10);
  local_a = (int)**(undefined4 **)param_1;
  puVar1 = FUN_15e8_42f6(param_2 + local_a,param_3 + local_8,param_1);
  FUN_15e8_40f2((int)puVar1,param_1);
  return;
}


