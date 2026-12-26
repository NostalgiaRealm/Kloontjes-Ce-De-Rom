
/* ==== FUN_1000e2f5 @ 1000e2f5 ==== 
 * signature: undefined __fastcall FUN_1000e2f5(int param_1, undefined4 param_2)
 * body: 1000e2f5-1000e2f7
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_1000e2f5(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  int *piVar5;
  char *in_EAX;
  byte bVar6;
  char cVar7;
  byte bVar8;
  char *unaff_EBX;
  int unaff_ESI;
  bool bVar9;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (in_ZF || in_OF != in_SF) {
    cVar7 = (char)param_2;
    *in_EAX = *in_EAX + cVar7;
    *in_EAX = *in_EAX + cVar7;
    pbVar1 = (byte *)(param_1 + 0x6b1000df);
    bVar2 = *pbVar1;
    bVar6 = (byte)param_1;
    *pbVar1 = *pbVar1 + bVar6;
    bVar8 = (byte)((uint)param_2 >> 8);
    bVar3 = bRam551000df + bVar8;
    bVar9 = CARRY1(bRam551000df,bVar8) || CARRY1(bVar3,CARRY1(bVar2,bVar6));
    bRam551000df = bVar3 + CARRY1(bVar2,bVar6);
    bVar2 = *(byte *)(unaff_ESI + 0x411000df);
    *(byte *)(unaff_ESI + 0x411000df) = bVar2 + bVar9;
    *(char *)(param_1 + -0x21) = *(char *)(param_1 + -0x21) + (char)in_EAX + CARRY1(bVar2,bVar9);
    *in_EAX = *in_EAX + cVar7;
    *in_EAX = *in_EAX + cVar7;
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  piVar5 = (int *)(int)(short)in_EAX;
  *piVar5 = *piVar5 + (int)piVar5;
  *unaff_EBX = *unaff_EBX + (char)((uint)param_1 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


