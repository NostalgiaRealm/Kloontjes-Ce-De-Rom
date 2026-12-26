
/* ==== FUN_0051449a @ 0051449a ==== 
 * signature: undefined __fastcall FUN_0051449a(undefined4 param_1)
 * body: 0051449a-0051449b
 */

void __fastcall FUN_0051449a(undefined4 param_1)

{
  char *pcVar1;
  code *pcVar2;
  undefined4 in_EAX;
  int iVar3;
  char unaff_BL;
  char unaff_BH;
  char in_CF;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'D' + in_CF);
  uStack_4 = param_1;
  pcVar1 = (char *)((int)&uStack_4 + iVar3 * 2);
  *pcVar1 = *pcVar1 + unaff_BL;
  uStack_8 = param_1;
  pcVar1 = (char *)((int)&uStack_8 + iVar3 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  uStack_c = param_1;
  pcVar1 = (char *)((int)&uStack_c + iVar3 * 2);
  *pcVar1 = *pcVar1 + unaff_BH;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


