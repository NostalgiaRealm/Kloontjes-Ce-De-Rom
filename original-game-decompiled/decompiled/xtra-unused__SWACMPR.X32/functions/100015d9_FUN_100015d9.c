
/* ==== FUN_100015d9 @ 100015d9 ==== 
 * signature: uint __fastcall FUN_100015d9(char * param_1, byte param_2)
 * body: 100015d9-100015db
 */

uint __fastcall FUN_100015d9(char *param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  byte *in_EAX;
  undefined3 uVar5;
  uint uVar4;
  int unaff_EBX;
  int *unaff_EDI;
  char *pcVar3;
  
  bRam15641000 = bRam15641000 ^ param_2;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  iRam15a41000 = iRam15a41000 + 0x15c81000 + (uint)CARRY1(bVar1,param_2);
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar2 = ((char)in_EAX + -0x15) - CARRY1(bVar1,param_2);
  pcVar3 = (char *)CONCAT31(uVar5,cVar2);
  *pcVar3 = *pcVar3 + param_2;
  *param_1 = *param_1 + cVar2;
  uVar4 = CONCAT31(uVar5,cVar2 + cRam05050505) + 0xa1cc0403;
  *(char *)(unaff_EBX + -0x3ef7dbb4) = *(char *)(unaff_EBX + -0x3ef7dbb4) + (char)param_1;
  if (param_1 + *unaff_EDI == (char *)0x1) {
    return (uint)((longlong)((longlong)(int)uVar4 & 0xffffffffffffff04U) % (longlong)DAT_10034a88);
  }
  if (param_1 + *unaff_EDI != (char *)0x2) {
    return uVar4 & 0xffffff04;
  }
  return (uint)((longlong)((longlong)(int)uVar4 & 0xffffffffffffff04U) / (longlong)DAT_10034a88);
}


