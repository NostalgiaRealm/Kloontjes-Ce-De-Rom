
/* ==== FUN_1000a6a6 @ 1000a6a6 ==== 
 * signature: undefined __fastcall FUN_1000a6a6(undefined4 param_1, char param_2)
 * body: 1000a6a6-1000a6a7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_1000a6a6(undefined4 param_1,char param_2)

{
  char cVar1;
  code *pcVar2;
  undefined6 uVar3;
  char *in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_EDI;
  
  uVar3 = *(undefined6 *)(unaff_EBX + -0x5c04f000);
  cVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  if (*in_EAX != '\0' && SCARRY1(cVar1,param_2) == *in_EAX < '\0') {
    *in_EAX = *in_EAX + param_2;
    *(char *)(unaff_EBP + -0x5a82f000) =
         *(char *)(unaff_EBP + -0x5a82f000) + (char)((uint)in_EAX >> 8);
    *in_EAX = *in_EAX + param_2;
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  *unaff_EDI = unaff_EBX;
  DAT_1006b144 = *unaff_EDI;
  **(undefined4 **)((int)uVar3 + 0x24) = 0;
  return;
}


