
/* ==== FUN_100276a1 @ 100276a1 ==== 
 * signature: undefined4 __fastcall FUN_100276a1(byte param_1, char param_2, undefined4 param_3, undefined4 param_4)
 * body: 100276a1-100276a3
 */

/* WARNING: Instruction at (ram,0x10027721) overlaps instruction at (ram,0x10027720)
    */

undefined4 __fastcall FUN_100276a1(byte param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  char *in_EAX;
  undefined4 uVar5;
  byte *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  code *unaff_EDI;
  bool in_OF;
  undefined4 unaff_retaddr;
  
  if (in_OF) {
    DAT_10032054 = (code *)(*unaff_EDI)();
    if (DAT_10032054 == (code *)0x0) {
      return 0;
    }
  }
  else {
    bVar4 = (byte)in_EAX;
    if ((POPCOUNT(param_2 + *in_EAX) & 1U) != 0) {
      pbVar1 = (byte *)(unaff_ESI + 0x4d100273);
      bVar2 = *pbVar1;
      *pbVar1 = *pbVar1 + param_1;
      if (CARRY1(bVar2,param_1)) {
        *in_EAX = *in_EAX + bVar4 + '\x01';
      }
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return uVar5;
    }
    *unaff_EBX = *unaff_EBX & bVar4;
    *(char *)(unaff_EBP + 0x685774c0) = *(char *)(unaff_EBP + 0x685774c0) + bVar4;
  }
  DAT_10032058 = (code *)(*unaff_EDI)();
  DAT_1003205c = (code *)(*unaff_EDI)();
  if (DAT_10032058 != (code *)0x0) {
    unaff_ESI = (*DAT_10032058)();
  }
  if ((unaff_ESI != 0) && (DAT_1003205c != (code *)0x0)) {
    unaff_ESI = (*DAT_1003205c)(unaff_ESI);
  }
  uVar5 = (*DAT_10032054)(unaff_ESI,unaff_retaddr,param_3,param_4);
  return uVar5;
}


