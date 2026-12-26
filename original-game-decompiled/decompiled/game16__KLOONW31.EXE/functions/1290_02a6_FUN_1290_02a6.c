
/* ==== FUN_1290_02a6 @ 1290:02a6 ==== 
 * signature: undefined __stdcall16far FUN_1290_02a6(int param_1)
 * body: 1290:02a6-1290:02ba;1290:02bc-1290:02e4;1290:02e6-1290:030e
 */

void __stdcall16far FUN_1290_02a6(int param_1)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_a [2];
  
  if (param_1 == 1) {
    FUN_11d8_042c(1);
    puVar1 = FUN_1010_0024(local_a,0);
    *(undefined4 *)0xe920 = *puVar1;
    return;
  }
  if (param_1 != 2) {
    return;
  }
  FUN_11d8_042c(2);
  puVar1 = FUN_1010_0024(local_a,0);
  *(undefined4 *)0xe924 = *puVar1;
  return;
}


