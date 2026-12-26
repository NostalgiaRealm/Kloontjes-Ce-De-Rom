
/* ==== FUN_100024bd @ 100024bd ==== 
 * signature: undefined __fastcall FUN_100024bd(char param_1, int param_2)
 * body: 100024bd-100024bf
 */

void __fastcall FUN_100024bd(char param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint in_EAX;
  char *pcVar4;
  char cVar5;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  
  uVar2 = in((short)param_2);
  *unaff_EDI = uVar2;
  pcVar4 = (char *)(in_EAX & 0xffffff00);
  *(char *)(unaff_EBP + 0x24) = *(char *)(unaff_EBP + 0x24) + (char)((uint)param_2 >> 8);
  cVar1 = *pcVar4;
  cVar5 = (char)param_2;
  *pcVar4 = *pcVar4 + cVar5;
  if (SCARRY1(cVar1,cVar5) != *pcVar4 < '\0') {
    *pcVar4 = *pcVar4 + cVar5;
    *(char *)(param_2 + 0x100024) = *(char *)(param_2 + 0x100024) + param_1;
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


