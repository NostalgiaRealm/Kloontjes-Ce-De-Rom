
/* ==== FUN_10001775 @ 10001775 ==== 
 * signature: undefined __fastcall FUN_10001775(undefined4 param_1, undefined2 param_2)
 * body: 10001775-10001777
 */

void __fastcall FUN_10001775(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  char *unaff_ESI;
  byte in_CF;
  
  iVar2 = in(param_2);
  pcVar3 = (char *)(iVar2 + 0x15f91000 + (uint)in_CF);
  cVar4 = (char)param_2;
  *pcVar3 = *pcVar3 + cVar4;
  pcVar3 = pcVar3 + 0x1c100016;
  *pcVar3 = *pcVar3 + cVar4;
  pcVar3 = (char *)CONCAT22((short)((uint)pcVar3 >> 0x10),CONCAT11(0x15,(char)pcVar3));
  *pcVar3 = *pcVar3 + cVar4;
  *unaff_ESI = *unaff_ESI - cVar4;
  *pcVar3 = *pcVar3 + cVar4;
  pcVar3[-1] = pcVar3[-1] + cVar4;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


