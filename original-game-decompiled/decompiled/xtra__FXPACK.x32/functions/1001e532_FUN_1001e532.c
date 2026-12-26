
/* ==== FUN_1001e532 @ 1001e532 ==== 
 * signature: undefined __fastcall FUN_1001e532(undefined4 param_1, int param_2)
 * body: 1001e532-1001e533
 */

void __fastcall FUN_1001e532(undefined4 param_1,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 in_EAX;
  int *piVar5;
  undefined2 uVar6;
  int unaff_EBX;
  int unaff_EDI;
  char in_CF;
  
  uVar3 = uRamae1001df;
  piVar5 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),uRamae1001df);
  pcVar1 = (char *)(unaff_EDI + -0x2035efff + unaff_EBX * 8);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8) + in_CF;
  *piVar5 = *piVar5 + param_2;
  *piVar5 = *piVar5 + param_2;
  out(0xdf,uVar3);
  *piVar5 = *piVar5 + param_2;
  uVar6 = (undefined2)((uint)in_EAX >> 0x10);
  piVar5 = (int *)CONCAT22(uVar6,CONCAT11((char)((uint)in_EAX >> 8) * '\x02',uVar3));
  *piVar5 = *piVar5 + param_2;
  bVar4 = in(1);
  piVar5 = (int *)CONCAT31((int3)((uint)piVar5 >> 8),bVar4);
  *piVar5 = *piVar5 + param_2;
  piVar5 = (int *)CONCAT22(uVar6,(ushort)bVar4);
  *piVar5 = *piVar5 + param_2;
  *piVar5 = *piVar5 + param_2;
  in(1);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


