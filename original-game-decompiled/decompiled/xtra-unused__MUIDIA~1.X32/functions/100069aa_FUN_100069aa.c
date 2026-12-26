
/* ==== FUN_100069aa @ 100069aa ==== 
 * signature: undefined __fastcall FUN_100069aa(undefined4 param_1, byte param_2)
 * body: 100069aa-100069ab
 */

void __fastcall FUN_100069aa(undefined4 param_1,byte param_2)

{
  byte bVar1;
  longlong lVar2;
  code *pcVar3;
  byte *pbVar4;
  int unaff_ESI;
  
  lVar2 = (longlong)*piRam46100068 * 0x68d810;
  pbVar4 = (byte *)lVar2;
  *(char *)(unaff_ESI + 0x69) = *(char *)(unaff_ESI + 0x69) + (char)lVar2 + ((int)pbVar4 != lVar2);
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 + param_2;
  *(char *)(unaff_ESI + 0x69) = *(char *)(unaff_ESI + 0x69) + (char)lVar2 + CARRY1(bVar1,param_2);
  *pbVar4 = *pbVar4 + param_2;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


