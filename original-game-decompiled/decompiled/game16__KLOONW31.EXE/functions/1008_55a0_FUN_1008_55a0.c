
/* ==== FUN_1008_55a0 @ 1008:55a0 ==== 
 * signature: undefined __cdecl16near FUN_1008_55a0(void)
 * body: 1008:55a0-1008:55c4
 */

void __cdecl16near FUN_1008_55a0(void)

{
  FUN_1008_6691((int *)&DAT_1628_18c4);
  while( true ) {
    FUN_1008_679a();
    DAT_1628_18e2 = DAT_1628_18e2 + -1;
    if (DAT_1628_18e2 == 0) break;
    FUN_1008_6691((int *)&DAT_1628_18c4);
  }
  return;
}


