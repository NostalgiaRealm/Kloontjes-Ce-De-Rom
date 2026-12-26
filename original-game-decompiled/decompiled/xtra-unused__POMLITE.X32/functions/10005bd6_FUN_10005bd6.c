
/* ==== FUN_10005bd6 @ 10005bd6 ==== 
 * signature: undefined __fastcall FUN_10005bd6(char param_1, char * param_2)
 * body: 10005bd6-10005bd7
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_10005bd6(char param_1,char *param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  char *in_EAX;
  char cVar3;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  cVar3 = (char)param_2;
  *in_EAX = *in_EAX + cVar3;
  *unaff_EDI = *unaff_ESI;
  *in_EAX = *in_EAX + cVar3;
  uVar2 = SUB41(in_EAX,0);
  unaff_EDI[1] = uVar2;
  *in_EAX = *in_EAX + cVar3;
  unaff_EDI[2] = uVar2;
  *in_EAX = *in_EAX + cVar3;
  *in_EAX = *in_EAX + cVar3;
  *in_EAX = *in_EAX + cVar3;
  unaff_EDI[7] = unaff_ESI[1];
  *in_EAX = *in_EAX + cVar3;
  unaff_EDI[8] = uVar2;
  *in_EAX = *in_EAX + cVar3;
  unaff_EDI[9] = uVar2;
  *in_EAX = *in_EAX + cVar3;
  *in_EAX = *in_EAX + cVar3;
  *in_EAX = *in_EAX + cVar3;
  *param_2 = *param_2 + param_1;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


