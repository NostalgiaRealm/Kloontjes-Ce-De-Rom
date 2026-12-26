
/* ==== FUN_100119c0 @ 100119c0 ==== 
 * signature: undefined __stdcall FUN_100119c0(BYTE * param_1, int * param_2, int * param_3)
 * body: 100119c0-10011a1d
 */

void FUN_100119c0(BYTE *param_1,int *param_2,int *param_3)

{
  BYTE TestChar;
  BOOL BVar1;
  BYTE *pBVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_2 = 0;
  *param_3 = 1;
  while ((param_1 != (BYTE *)0x0 && (TestChar = *param_1, TestChar != '\0'))) {
    iVar3 = iVar3 + 1;
    pBVar2 = param_1 + 1;
    BVar1 = IsDBCSLeadByte(TestChar);
    if (BVar1 == 0) {
      param_1 = pBVar2;
      if ((TestChar == '\r') || (TestChar == '\n')) {
        *param_3 = *param_3 + 1;
        if (*param_2 < iVar3) {
          *param_2 = iVar3;
        }
        iVar3 = 0;
      }
    }
    else {
      param_1 = param_1 + 2;
    }
  }
  if (*param_2 < iVar3) {
    *param_2 = iVar3;
  }
  return;
}


