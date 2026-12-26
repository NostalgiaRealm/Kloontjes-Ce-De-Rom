
/* ==== FUN_10006321 @ 10006321 ==== 
 * signature: undefined __fastcall FUN_10006321(int param_1, byte param_2)
 * body: 10006321-10006323
 */

void __fastcall FUN_10006321(int param_1,byte param_2)

{
  byte bVar1;
  code *pcVar2;
  byte *in_EAX;
  int unaff_ESI;
  char in_CF;
  
  *(char *)(unaff_ESI + 0x62) = *(char *)(unaff_ESI + 0x62) + (char)((uint)param_1 >> 8) + in_CF;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  if (*in_EAX == 0 || SCARRY1(bVar1,param_2) != (char)*in_EAX < '\0') {
    bVar1 = *in_EAX;
    *in_EAX = *in_EAX + param_2;
    *(char *)(param_1 + -0x4defff9e) =
         *(char *)(param_1 + -0x4defff9e) + (char)((uint)in_EAX >> 8) + CARRY1(bVar1,param_2);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


