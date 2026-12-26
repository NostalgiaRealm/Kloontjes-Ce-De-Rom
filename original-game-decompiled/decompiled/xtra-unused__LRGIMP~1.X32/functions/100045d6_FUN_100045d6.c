
/* ==== FUN_100045d6 @ 100045d6 ==== 
 * signature: undefined __fastcall FUN_100045d6(undefined4 param_1, byte * param_2)
 * body: 100045d6-100045d7
 */

void __fastcall FUN_100045d6(undefined4 param_1,byte *param_2)

{
  char *pcVar1;
  byte bVar2;
  code *pcVar3;
  byte in_AL;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *param_2 = *param_2 + in_AL;
  *unaff_EDI = *unaff_ESI;
  *param_2 = *param_2 + in_AL;
  bVar2 = *param_2;
  *param_2 = *param_2 + in_AL;
  pcVar1 = (char *)(unaff_EBP + -0x3333effe + (int)*(undefined6 *)(unaff_EBP + 2) * 2);
  *pcVar1 = *pcVar1 + (char)((uint6)*(undefined6 *)(unaff_EBP + 2) >> 8) + CARRY1(bVar2,in_AL);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


