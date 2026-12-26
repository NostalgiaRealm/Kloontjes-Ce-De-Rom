
/* ==== FUN_10005a82 @ 10005a82 ==== 
 * signature: undefined __fastcall FUN_10005a82(undefined4 param_1, byte param_2)
 * body: 10005a82-10005a83
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_10005a82(undefined4 param_1,byte param_2)

{
  byte bVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined4 in_EAX;
  byte *pbVar4;
  int unaff_EBP;
  
  pbVar4 = (byte *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(0x59,(char)in_EAX));
  *pbVar4 = *pbVar4 + param_2;
  *pbVar4 = *pbVar4 + param_2;
  puVar3 = *(undefined1 **)(unaff_EBP + 4);
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 + param_2;
  *puVar3 = (char)(CONCAT11(CARRY1(bVar1,param_2),*puVar3) >> 1);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


