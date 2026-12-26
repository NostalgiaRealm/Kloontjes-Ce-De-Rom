
/* ==== FUN_100095d1 @ 100095d1 ==== 
 * signature: undefined __fastcall FUN_100095d1(undefined4 param_1, char * param_2)
 * body: 100095d1-100095d3
 */

void __fastcall FUN_100095d1(undefined4 param_1,char *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  char *pcVar3;
  char *pcVar4;
  
  cVar2 = cRamaa100092;
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cRamaa100092);
  *param_2 = *param_2 + cRamaa100092;
  pcVar4 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(0x92,(char)param_2));
  *pcVar4 = *pcVar4 + cVar2;
  *pcVar3 = *pcVar3 + (char)param_2;
  pcVar3[(int)&stack0x00000000] = pcVar3[(int)&stack0x00000000] + cVar2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


