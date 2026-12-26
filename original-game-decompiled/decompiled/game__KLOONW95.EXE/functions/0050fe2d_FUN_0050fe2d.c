
/* ==== FUN_0050fe2d @ 0050fe2d ==== 
 * signature: undefined __fastcall FUN_0050fe2d(int param_1, char param_2)
 * body: 0050fe2d-0050fe2f
 */

void __fastcall FUN_0050fe2d(int param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  char *in_EAX;
  char *unaff_EBX;
  int unaff_EBP;
  
  cVar2 = (char)in_EAX;
  *(char *)(unaff_EBP + 0x6b0050fd) = *(char *)(unaff_EBP + 0x6b0050fd) + cVar2;
  *(char *)(param_1 + -3) = *(char *)(param_1 + -3) + param_2;
  *in_EAX = *in_EAX + cVar2;
  *unaff_EBX = *unaff_EBX + cVar2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


