
/* ==== FUN_1608_7584 @ 1608:7584 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_7584(int param_1, undefined4 param_2)
 * body: 1608:7584-1608:7598;1608:759a-1608:75c2
 */

undefined2 __stdcall16far FUN_1608_7584(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (param_1 == 0) {
    iVar1 = FUN_1008_1168();
  }
  else {
    iVar1 = FUN_1008_11c2(unaff_CS,param_2);
  }
  if (iVar1 != 0) {
    uVar2 = FUN_1608_752a(DAT_1628_121a);
    return uVar2;
  }
  return 0;
}


