
/* ==== FUN_0042829f @ 0042829f ==== 
 * signature: undefined4 __stdcall FUN_0042829f(int param_1, int * param_2)
 * body: 0042829f-004282cb
 */

undefined4 FUN_0042829f(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    if (param_2 != (int *)0x0) {
      iVar2 = FUN_00426a67(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
      *param_2 = iVar2;
    }
    uVar1 = 0;
  }
  return uVar1;
}


