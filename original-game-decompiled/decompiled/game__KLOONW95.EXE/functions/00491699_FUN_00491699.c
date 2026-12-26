
/* ==== FUN_00491699 @ 00491699 ==== 
 * signature: char __stdcall FUN_00491699(uint * param_1)
 * body: 00491699-00491710
 */

char FUN_00491699(uint *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  
  if (*(short *)((int)param_1 + 2) == 0) {
    uVar3 = FUN_004159ea(*param_1,32000);
    *param_1 = uVar3;
    if (*(short *)((int)param_1 + 2) == 0) {
      return '\0';
    }
  }
  FUN_00415b1a(*param_1);
  if (DAT_0052e600 == 0) {
    iVar4 = FUN_0041708d(*param_1);
    if (iVar4 == 0) {
      cVar2 = '\0';
    }
    else {
      bVar1 = FUN_0041717c(*param_1,0);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        FUN_004177a1(*param_1,0xf);
      }
      uVar5 = FUN_0041565a(*param_1);
      cVar2 = '\x01' - ((char)uVar5 == '\0');
    }
  }
  else {
    cVar2 = '\0';
  }
  return cVar2;
}


