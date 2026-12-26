
/* ==== FUN_1001351e @ 1001351e ==== 
 * signature: undefined __stdcall FUN_1001351e(void)
 * body: 1001351e-10013548
 */

void FUN_1001351e(void)

{
  int in_EAX;
  int unaff_ESI;
  
  if (*(HGLOBAL *)(in_EAX + 0x58) != (HGLOBAL)0x0) {
    FUN_100097b0(*(HGLOBAL *)(in_EAX + 0x58));
  }
  FUN_100097b0(*(HGLOBAL *)(unaff_ESI + 0x184));
  *(undefined4 *)(unaff_ESI + 0x184) = 0;
  return;
}


