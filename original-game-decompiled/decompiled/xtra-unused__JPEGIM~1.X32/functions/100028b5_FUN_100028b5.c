
/* ==== FUN_100028b5 @ 100028b5 ==== 
 * signature: undefined __fastcall FUN_100028b5(char * param_1, int param_2)
 * body: 100028b5-100028b7
 */

void __fastcall FUN_100028b5(char *param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  byte *in_EAX;
  byte *pbVar4;
  char cVar5;
  int unaff_EBP;
  
  bVar1 = *in_EAX;
  bVar3 = (byte)in_EAX;
  *in_EAX = *in_EAX - bVar3;
  cVar5 = (char)((uint)param_2 >> 8);
  in_EAX[0x28] = in_EAX[0x28] + cVar5 + (bVar1 < bVar3);
  *in_EAX = *in_EAX + (char)param_2;
  pbVar4 = (byte *)(int)(short)in_EAX;
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 - bVar3;
  *(char *)(param_2 + -0x5defffd8) =
       *(char *)(param_2 + -0x5defffd8) + (char)((uint)in_EAX >> 8) + (bVar1 < bVar3);
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 - bVar3;
  pbVar4[unaff_EBP] = pbVar4[unaff_EBP] + cVar5 + (bVar1 < bVar3);
  *pbVar4 = *pbVar4 + (char)param_2;
  *param_1 = *param_1 + bVar3;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


