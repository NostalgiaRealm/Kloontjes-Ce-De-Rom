
/* ==== FUN_1000f331 @ 1000f331 ==== 
 * signature: undefined __stdcall FUN_1000f331(void)
 * body: 1000f331-1000f33f
 */

void FUN_1000f331(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


