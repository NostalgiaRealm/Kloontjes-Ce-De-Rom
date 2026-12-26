
/* ==== FUN_15d8_5cfa @ 15d8:5cfa ==== 
 * signature: undefined __stdcall16far FUN_15d8_5cfa(long * param_1, int param_2, undefined2 param_3)
 * body: 15d8:5cfa-15d8:5d58
 */

void __stdcall16far FUN_15d8_5cfa(long *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar1 = param_2 + 0x30;
  }
  else {
    iVar1 = param_2 + 0xfc0;
  }
  if (*(char *)(iVar1 + 6) == -10) {
    if (*(char *)(param_2 + 0x5f2b) == '\0') {
      iVar1 = param_2 + 0x30;
    }
    else {
      iVar1 = param_2 + 0xfc0;
    }
    *param_1 = (long)*(int *)(iVar1 + 4);
  }
  else {
    *param_1 = 0;
  }
  return;
}


