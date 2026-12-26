
/* ==== FUN_1000a856 @ 1000a856 ==== 
 * signature: undefined __fastcall FUN_1000a856(undefined4 param_1, byte param_2)
 * body: 1000a856-1000a857
 */

void __fastcall FUN_1000a856(undefined4 param_1,byte param_2)

{
  byte bVar1;
  code *pcVar2;
  byte *in_EAX;
  int unaff_EDI;
  
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *(char *)(unaff_EDI + -0x58efeff7) =
       *(char *)(unaff_EDI + -0x58efeff7) + (char)((uint)in_EAX >> 8) + CARRY1(bVar1,param_2);
  *in_EAX = *in_EAX + param_2;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


