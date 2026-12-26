
/* ==== FUN_00492c6f @ 00492c6f ==== 
 * signature: undefined4 __stdcall FUN_00492c6f(undefined4 * param_1)
 * body: 00492c6f-00492c9c
 */

uint FUN_00492c6f(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_0041708d(*param_1);
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_0041701e(*param_1);
    cVar1 = FUN_004bdc0c((short)*(char *)(iVar2 + 0xe));
    uVar3 = CONCAT31(extraout_var,1);
    if (cVar1 != '\0') {
      return uVar3;
    }
  }
  return uVar3 & 0xffffff00;
}


