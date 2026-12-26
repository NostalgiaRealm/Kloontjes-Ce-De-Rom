
/* ==== FUN_10003d60 @ 10003d60 ==== 
 * signature: undefined4 __stdcall FUN_10003d60(void)
 * body: 10003d60-10003d87
 */

undefined4 FUN_10003d60(void)

{
  int iVar1;
  
  iVar1 = FUN_10005630();
  if (iVar1 == -1) {
    return 0x80041044;
  }
  if (iVar1 != 0) {
    return 0;
  }
  return 0x80041043;
}


