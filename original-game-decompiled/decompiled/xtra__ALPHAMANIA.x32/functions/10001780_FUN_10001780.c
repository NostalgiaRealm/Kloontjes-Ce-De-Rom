
/* ==== FUN_10001780 @ 10001780 ==== 
 * signature: undefined __fastcall FUN_10001780(undefined4 * param_1)
 * body: 10001780-100017b4
 */

void __fastcall FUN_10001780(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x24];
  *param_1 = &PTR_FUN_10033010;
  if (piVar1 != (int *)0x0) {
    FUN_1001e720(piVar1);
    FUN_1001e7a0(piVar1);
    param_1[0x24] = 0;
  }
  FUN_10003f60(param_1);
  return;
}


