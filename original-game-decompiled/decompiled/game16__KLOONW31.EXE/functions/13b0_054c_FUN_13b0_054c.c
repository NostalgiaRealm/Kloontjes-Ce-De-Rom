
/* ==== FUN_13b0_054c @ 13b0:054c ==== 
 * signature: undefined __stdcall16far FUN_13b0_054c(long * param_1, int * param_2)
 * body: 13b0:054c-13b0:05b3
 */

void __stdcall16far FUN_13b0_054c(long *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined2 uVar4;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (*(char *)((int)*(undefined4 *)param_2 + 0x48) == '\0') {
    FUN_15c0_4300(param_2);
  }
  uVar1 = *(undefined4 *)(*param_2 + 0x34);
  uVar2 = *(undefined4 *)(*param_2 + 0x38);
  local_a = (int)uVar1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  plVar3 = (long *)param_1;
  *param_1 = (long)local_a;
  local_8 = (int)((ulong)uVar1 >> 0x10);
  plVar3[1] = (long)local_8;
  local_6 = (int)uVar2;
  plVar3[2] = (long)local_6;
  local_4 = (int)((ulong)uVar2 >> 0x10);
  plVar3[3] = (long)local_4;
  return;
}


