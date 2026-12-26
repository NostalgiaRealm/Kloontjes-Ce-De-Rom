
/* ==== FUN_100056a0 @ 100056a0 ==== 
 * signature: undefined __stdcall FUN_100056a0(void)
 * body: 100056a0-100056d3
 */

void FUN_100056a0(void)

{
  int iVar1;
  
  iVar1 = DAT_10018188;
  DAT_1001818c = DAT_1001818c + -1;
  if (DAT_1001818c == 0) {
    if (DAT_10018188 != 0) {
      FUN_10009ad0(DAT_10018188);
      FUN_100059f0(iVar1);
    }
    DAT_10018188 = 0;
    FUN_100042f0();
  }
  return;
}


