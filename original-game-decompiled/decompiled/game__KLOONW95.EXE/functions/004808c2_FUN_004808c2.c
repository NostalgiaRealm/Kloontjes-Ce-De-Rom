
/* ==== FUN_004808c2 @ 004808c2 ==== 
 * signature: undefined __stdcall FUN_004808c2(void)
 * body: 004808c2-004808d9
 */

void FUN_004808c2(void)

{
  int *piVar1;
  
  piVar1 = FUN_004fba1e(0x2c,0x16,10);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)(*piVar1 + 0x14) = 0xffff;
  }
  return;
}


