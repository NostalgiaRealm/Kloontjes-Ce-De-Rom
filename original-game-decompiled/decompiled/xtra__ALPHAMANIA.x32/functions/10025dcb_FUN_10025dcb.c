
/* ==== FUN_10025dcb @ 10025dcb ==== 
 * signature: undefined __stdcall FUN_10025dcb(void)
 * body: 10025dcb-10025ddc
 */

void FUN_10025dcb(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    ios::~ios((ios *)(*(int *)(unaff_EBP + -0x10) + 8));
    return;
  }
  return;
}


