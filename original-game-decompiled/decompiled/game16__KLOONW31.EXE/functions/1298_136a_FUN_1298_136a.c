
/* ==== FUN_1298_136a @ 1298:136a ==== 
 * signature: undefined __stdcall16far FUN_1298_136a(long * param_1, int param_2)
 * body: 1298:136a-1298:13b7
 */

void __stdcall16far FUN_1298_136a(long *param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  
  if ((param_2 != 0 || param_1 != (long *)0x0) &&
     ((param_1 != (long *)*(int *)&DAT_1628_020c ||
      (param_2 != *(int *)((int)(undefined4 *)&DAT_1628_020c + 2))))) {
    if ((*param_1 != 0xffff) && (iVar1 = *(int *)((int)*param_1 + 6), iVar1 != 0)) {
      FUN_12a0_0e5a(iVar1);
    }
    FUN_1130_0c8e(param_1,param_2);
  }
  return;
}


