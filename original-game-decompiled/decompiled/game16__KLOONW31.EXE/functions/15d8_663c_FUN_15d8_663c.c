
/* ==== FUN_15d8_663c @ 15d8:663c ==== 
 * signature: undefined __stdcall16far FUN_15d8_663c(int * param_1, int param_2, undefined2 param_3)
 * body: 15d8:663c-15d8:665e;15d8:6660-15d8:6686
 */

void __stdcall16far FUN_15d8_663c(int *param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar2 = param_2 + 0x90;
  }
  else {
    iVar2 = param_2 + 0x1020;
  }
  cVar1 = *(char *)(iVar2 + 4);
  *param_1 = (int)cVar1;
  ((int *)param_1)[1] = (int)cVar1 >> 0xf;
  return;
}


