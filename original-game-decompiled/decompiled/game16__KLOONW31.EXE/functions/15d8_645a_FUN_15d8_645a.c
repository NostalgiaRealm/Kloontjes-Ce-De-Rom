
/* ==== FUN_15d8_645a @ 15d8:645a ==== 
 * signature: undefined __stdcall16far FUN_15d8_645a(char * param_1, int param_2, undefined2 param_3)
 * body: 15d8:645a-15d8:647c;15d8:647e-15d8:64a6
 */

void __stdcall16far FUN_15d8_645a(char *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar1 = param_2 + 0x90;
  }
  else {
    iVar1 = param_2 + 0x1020;
  }
  *param_1 = '\x01' - ((*(byte *)(iVar1 + 5) & 4) == 0);
  return;
}


