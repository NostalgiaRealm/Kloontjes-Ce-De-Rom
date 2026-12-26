
/* ==== FUN_15c8_b20a @ 15c8:b20a ==== 
 * signature: undefined __stdcall16far FUN_15c8_b20a(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:b20a-15c8:b253
 */

void __stdcall16far FUN_15c8_b20a(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  undefined2 local_4;
  
  piVar1 = (int *)*(int *)((int)param_1 + 10);
  local_4 = *(undefined2 *)(param_1 + 3);
  FUN_15c8_a568((long *)CONCAT22(unaff_SS,&local_e),(undefined4 *)CONCAT22(param_2,param_1));
  piVar1[2] = -local_c;
  piVar1[3] = -local_c >> 0xf;
  *piVar1 = -local_e;
  piVar1[1] = -local_e >> 0xf;
  return;
}


