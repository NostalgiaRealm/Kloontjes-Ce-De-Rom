
/* ==== FUN_1520_0b7c @ 1520:0b7c ==== 
 * signature: undefined __stdcall16far FUN_1520_0b7c(char param_1, undefined2 param_2, long * param_3, undefined2 param_4)
 * body: 1520:0b7c-1520:0bb9
 */

void __stdcall16far FUN_1520_0b7c(char param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_3);
  if (in_DX != 0 || iVar1 != 0) {
    *(char *)(iVar1 + 0x27) = param_1 + '\x01';
    FUN_15f8_9dea(8,*param_3);
  }
  return;
}


