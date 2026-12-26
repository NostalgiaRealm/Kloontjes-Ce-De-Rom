
/* ==== FUN_100025ce @ 100025ce ==== 
 * signature: undefined __fastcall FUN_100025ce(undefined4 param_1, char param_2)
 * body: 100025ce-100025cf
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_100025ce(undefined4 param_1,char param_2)

{
  int *piVar1;
  code *pcVar2;
  char *in_EAX;
  char *pcVar3;
  uint uVar4;
  undefined3 uVar5;
  
  *in_EAX = *in_EAX + param_2;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  pcVar3 = (char *)CONCAT31(uVar5,0x25);
  *pcVar3 = *pcVar3 + param_2;
  uVar4 = CONCAT31(uVar5,0xc) & 0x40010ff;
  piVar1 = (int *)(uVar4 + 0x25a11000);
  *piVar1 = *piVar1 + uVar4;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


