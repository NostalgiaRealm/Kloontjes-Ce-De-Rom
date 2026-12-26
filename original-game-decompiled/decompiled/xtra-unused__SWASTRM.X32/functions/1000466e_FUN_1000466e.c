
/* ==== FUN_1000466e @ 1000466e ==== 
 * signature: undefined __stdcall FUN_1000466e(BYTE * param_1, BYTE param_2, BYTE param_3)
 * body: 1000466e-100046a6
 */

void FUN_1000466e(BYTE *param_1,BYTE param_2,BYTE param_3)

{
  BYTE TestChar;
  BOOL BVar1;
  int iVar2;
  
  iVar2 = 0;
  TestChar = *param_1;
  while (TestChar != '\0') {
    BVar1 = IsDBCSLeadByte(TestChar);
    if (BVar1 == 0) {
      if (TestChar == param_2) {
        param_1[iVar2] = param_3;
      }
    }
    else {
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 + 1;
    TestChar = param_1[iVar2];
  }
  return;
}


