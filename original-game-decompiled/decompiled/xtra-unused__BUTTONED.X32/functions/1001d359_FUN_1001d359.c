
/* ==== FUN_1001d359 @ 1001d359 ==== 
 * signature: undefined4 __fastcall FUN_1001d359(int * param_1)
 * body: 1001d359-1001d378
 */

undefined4 __fastcall FUN_1001d359(int *param_1)

{
  undefined4 uVar1;
  
  if ((*param_1 == 0) || (DAT_10026b54 == (void *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1001ce65(DAT_10026b54,*param_1);
  }
  return uVar1;
}


