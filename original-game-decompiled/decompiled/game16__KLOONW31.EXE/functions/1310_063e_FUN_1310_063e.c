
/* ==== FUN_1310_063e @ 1310:063e ==== 
 * signature: undefined __stdcall16far FUN_1310_063e(int param_1)
 * body: 1310:063e-1310:0664;1310:0666-1310:0675
 */

void __stdcall16far FUN_1310_063e(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  
  if (param_1 == 0) {
    piVar1 = (int *)&DAT_1628_040a;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      RELEASECAPTURE();
    }
  }
  else {
    iVar2 = *(int *)&DAT_1628_040a;
    *(int *)&DAT_1628_040a = *(int *)&DAT_1628_040a + 1;
    if (iVar2 == 0) {
      SETCAPTURE();
      return;
    }
  }
  return;
}


