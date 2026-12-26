
/* ==== FUN_10004eca @ 10004eca ==== 
 * signature: undefined __fastcall FUN_10004eca(char param_1, byte param_2)
 * body: 10004eca-10004ecb
 */

void __fastcall FUN_10004eca(char param_1,byte param_2)

{
  char cVar1;
  code *pcVar2;
  char *in_EAX;
  int unaff_EBP;
  char *unaff_ESI;
  char in_CF;
  byte unaff_retaddr;
  
  LOCK();
  cVar1 = *unaff_ESI;
  *unaff_ESI = param_1;
  UNLOCK();
  *(char *)(unaff_EBP + -0x6befffb2) = *(char *)(unaff_EBP + -0x6befffb2) + cVar1 + in_CF;
  *in_EAX = *in_EAX + param_2;
  *(char *)(unaff_EBP + -0x33efffb2) =
       *(char *)(unaff_EBP + -0x33efffb2) + (char)unaff_ESI + -2 + CARRY1(unaff_retaddr,param_2);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


