
/* ==== FUN_15d8_6560 @ 15d8:6560 ==== 
 * signature: undefined __stdcall16far FUN_15d8_6560(long * param_1, int param_2, undefined2 param_3)
 * body: 15d8:6560-15d8:65aa;15d8:65ac-15d8:65c0
 */

void __stdcall16far FUN_15d8_6560(long *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar1 = param_2 + 0x90;
  }
  else {
    iVar1 = param_2 + 0x1020;
  }
  if ((*(byte *)(iVar1 + 5) & 4) == 0) {
    *param_1 = 0;
  }
  else {
    if (*(char *)(param_2 + 0x5f2b) == '\0') {
      iVar1 = param_2 + 0x90;
    }
    else {
      iVar1 = param_2 + 0x1020;
    }
    *param_1 = (long)*(int *)(iVar1 + 8);
  }
  return;
}


