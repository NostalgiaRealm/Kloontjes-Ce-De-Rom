
/* ==== FUN_0050b970 @ 0050b970 ==== 
 * signature: uint __stdcall FUN_0050b970(int param_1, LONG * param_2)
 * body: 0050b970-0050b9d7
 */

uint FUN_0050b970(int param_1,LONG *param_2)

{
  LONG LVar1;
  
  FUN_0050b530(param_1);
  FUN_0050b540(param_1);
  if (*(int *)(param_1 + 0x30) == -1) {
    return 0x80040050;
  }
  if (((param_2[1] != 0) || ((LONG)(*param_2 & -0x80000000) != 0)) &&
     ((param_2[1] != -1 || ((LONG)(*param_2 & -0x80000000) == 0)))) {
    return 0x80040056;
  }
  LVar1 = _llseek(*(int *)(param_1 + 0x30),*param_2,0);
  return -(uint)(LVar1 == -1) & 0x80040053;
}


