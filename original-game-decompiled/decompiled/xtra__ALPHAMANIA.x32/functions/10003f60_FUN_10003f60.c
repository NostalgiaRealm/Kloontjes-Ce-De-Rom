
/* ==== FUN_10003f60 @ 10003f60 ==== 
 * signature: undefined __fastcall FUN_10003f60(undefined4 * param_1)
 * body: 10003f60-10003f8b
 */

void __fastcall FUN_10003f60(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_10033088;
  param_1[0x1b] = 0;
  FUN_10004f80((int)param_1);
  piVar1 = param_1 + 0x1c;
  if (param_1 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  FUN_1001b890(piVar1);
  FUN_100015c0(param_1);
  return;
}


