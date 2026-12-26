
/* ==== FUN_100042f0 @ 100042f0 ==== 
 * signature: undefined __stdcall FUN_100042f0(void)
 * body: 100042f0-1000430c
 */

void FUN_100042f0(void)

{
  if (DAT_10018158 != (HGLOBAL)0x0) {
    GlobalFree(DAT_10018158);
  }
  DAT_10018158 = (HGLOBAL)0x0;
  DAT_10018150 = 0;
  return;
}


