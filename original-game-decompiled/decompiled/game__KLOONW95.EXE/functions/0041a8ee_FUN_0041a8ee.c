
/* ==== FUN_0041a8ee @ 0041a8ee ==== 
 * signature: undefined __stdcall FUN_0041a8ee(undefined4 param_1, char param_2, int param_3)
 * body: 0041a8ee-0041a949
 */

void FUN_0041a8ee(undefined4 param_1,char param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_0041701e(param_1);
  cVar1 = FUN_00414b16(piVar4);
  if (cVar1 != '\0') {
    return;
  }
  if ((piVar4[4] == 0) && (param_3 == 0)) {
    return;
  }
  bVar2 = FUN_004e8e59(param_1);
  if (param_2 == '\0') {
    if (bVar2) {
      return;
    }
    sVar3 = FUN_0041425c((short)param_1);
    if (0x45b < sVar3) {
      return;
    }
    bVar2 = true;
  }
  else {
    bVar2 = !bVar2;
  }
  FUN_00414fb9(piVar4,4,bVar2);
  return;
}


