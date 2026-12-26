
/* ==== FUN_004470ac @ 004470ac ==== 
 * signature: undefined4 __stdcall FUN_004470ac(int param_1, int * param_2)
 * body: 004470ac-004470d3
 */

undefined4 FUN_004470ac(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x90;
  }
  else {
    iVar1 = param_1 + 0x1020;
  }
  *param_2 = (int)*(char *)(iVar1 + 4);
  return 0;
}


