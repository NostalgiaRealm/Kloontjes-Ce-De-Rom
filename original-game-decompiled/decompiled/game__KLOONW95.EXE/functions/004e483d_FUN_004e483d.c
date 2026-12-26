
/* ==== FUN_004e483d @ 004e483d ==== 
 * signature: undefined __stdcall FUN_004e483d(short param_1)
 * body: 004e483d-004e4890
 */

void FUN_004e483d(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_1;
  if (iVar1 == 0) {
    iVar1 = 1;
    iVar2 = 5;
  }
  else if (iVar1 == 1) {
    iVar1 = 1;
    iVar2 = 1;
  }
  else if (iVar1 == 2) {
    iVar1 = 1;
    iVar2 = 3;
  }
  else if (iVar1 == 3) {
    iVar1 = 2;
    iVar2 = 4;
  }
  else if (iVar1 == 4) {
    iVar1 = 1;
    iVar2 = 4;
  }
  else if (iVar1 == 5) {
    iVar1 = 1;
    iVar2 = 2;
  }
  else {
    iVar1 = iVar1 + -5;
    iVar2 = 6;
  }
  FUN_004e47e3(iVar2,iVar1);
  return;
}


