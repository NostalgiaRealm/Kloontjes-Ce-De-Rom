
/* ==== FUN_1610_5c2c @ 1610:5c2c ==== 
 * signature: undefined __stdcall16far FUN_1610_5c2c(char * param_1, undefined2 param_2)
 * body: 1610:5c2c-1610:5c46;1610:5c48-1610:5c50;1610:5c52-1610:5c66
 */

void __stdcall16far FUN_1610_5c2c(char *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*param_1 == '\x03') {
    iVar1 = *(int *)(param_1 + 0x22) + -3;
  }
  else if (*param_1 == '\f') {
    iVar1 = *(int *)(param_1 + 0x22) + -0xc;
  }
  FUN_1610_5b86(iVar1,param_1,param_2);
  return;
}


