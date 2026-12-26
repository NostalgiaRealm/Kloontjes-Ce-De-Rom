
/* ==== FUN_1001d195 @ 1001d195 ==== 
 * signature: undefined __fastcall FUN_1001d195(uint * param_1, int param_2)
 * body: 1001d195-1001d197
 */

void __fastcall FUN_1001d195(uint *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  int *in_EAX;
  int unaff_EBP;
  int unaff_EDI;
  bool bVar4;
  
  bVar4 = (char)*param_1 < '\0';
  *(char *)param_1 = (char)*param_1 << 1 | bVar4;
  *(char *)in_EAX = (char)*in_EAX + (char)param_1 + bVar4;
  uVar2 = *param_1;
  *param_1 = *param_1 << 1 | (uint)((int)uVar2 < 0);
  *(char *)(unaff_EBP + -0x2f) =
       *(char *)(unaff_EBP + -0x2f) + (char)((uint)param_1 >> 8) + ((int)uVar2 < 0);
  *in_EAX = *in_EAX + param_2;
  uVar1 = in((short)param_2);
  *(undefined4 *)(unaff_EDI + 4) = uVar1;
  *param_1 = *param_1 << 1 | (uint)((int)*param_1 < 0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


