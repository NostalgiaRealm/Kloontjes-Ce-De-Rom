
/* ==== FUN_12a8_0c76 @ 12a8:0c76 ==== 
 * signature: undefined2 __stdcall16far FUN_12a8_0c76(char param_1)
 * body: 12a8:0c76-12a8:0cac
 */

undefined2 __stdcall16far FUN_12a8_0c76(char param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_4;
  
  iVar1 = FUN_12a8_0a4c(&local_4,unaff_SS,param_1 + 0x41);
  if ((iVar1 != -1) && (*(char *)(iVar1 + -0x5530) == '\x02')) {
    return 1;
  }
  return 0;
}


