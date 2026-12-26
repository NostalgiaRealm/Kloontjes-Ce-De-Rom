
/* ==== FUN_00492acb @ 00492acb ==== 
 * signature: undefined __stdcall FUN_00492acb(uint * param_1, uint * param_2)
 * body: 00492acb-00492b8c
 */

void FUN_00492acb(uint *param_1,uint *param_2)

{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  
  cVar4 = '\0';
  FUN_005038a0(param_2);
  puVar2 = (uint *)FUN_00503417(param_2);
  if (puVar2 == (uint *)0x0) {
    return;
  }
  piVar3 = (int *)FUN_0041708d(*param_1);
  if ((piVar3 == (int *)0x0) || (cVar1 = *(char *)((int)piVar3 + 0xe), cVar1 == '\0')) {
    cVar1 = FUN_00491699(param_1);
    if (cVar1 == '\0') {
      return;
    }
    piVar3 = (int *)FUN_0041708d(*param_1);
    if (piVar3 == (int *)0x0) {
      return;
    }
  }
  else {
    FUN_004177a1(*param_1,0x10);
    cVar4 = (-(cVar1 == '\x05') & 4U) + 1;
  }
  if (cVar4 == '\x05') {
    FUN_004177fc(5,*param_1,0x11,puVar2,(uint *)0x0,0);
  }
  else {
    FUN_004177fc(cVar4,*param_1,0x11,0,(uint *)0x0,0);
    FUN_00414fb9(piVar3,0,'\0');
    FUN_00467bcc(*param_1,puVar2,0,0,DAT_00528750,2,(ushort *)0x0);
  }
  FUN_0043498e(*param_1);
  return;
}


