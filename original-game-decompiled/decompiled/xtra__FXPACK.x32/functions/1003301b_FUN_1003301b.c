
/* ==== FUN_1003301b @ 1003301b ==== 
 * signature: undefined __stdcall FUN_1003301b(void)
 * body: 1003301b-1003302c
 */

void FUN_1003301b(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    ios::~ios((ios *)(*(int *)(unaff_EBP + -0x10) + 8));
    return;
  }
  return;
}


