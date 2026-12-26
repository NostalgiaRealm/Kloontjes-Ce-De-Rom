
/* ==== FUN_0050ff72 @ 0050ff72 ==== 
 * signature: undefined __fastcall FUN_0050ff72(char param_1, int param_2)
 * body: 0050ff72-0050ff73
 */

void __fastcall FUN_0050ff72(char param_1,int param_2)

{
  code *pcVar1;
  undefined4 in_EAX;
  char *pcVar2;
  undefined4 unaff_EBX;
  
  pcVar2 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                            CONCAT11((char)((uint)in_EAX >> 8) + param_1,(char)in_EAX));
  *pcVar2 = *pcVar2 + '\x01';
  pcVar2 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),0xfe);
  *(char *)(param_2 + 0x50fe) = *(char *)(param_2 + 0x50fe) + -2;
  *pcVar2 = *pcVar2 + (char)in_EAX;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


