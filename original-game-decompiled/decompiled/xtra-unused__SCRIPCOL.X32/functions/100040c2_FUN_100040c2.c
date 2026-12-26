
/* ==== FUN_100040c2 @ 100040c2 ==== 
 * signature: undefined __fastcall FUN_100040c2(undefined4 param_1, char param_2)
 * body: 100040c2-100040c3
 */

void __fastcall FUN_100040c2(undefined4 param_1,char param_2)

{
  byte bVar1;
  code *pcVar2;
  int in_EAX;
  char *pcVar3;
  uint uVar4;
  byte *pbVar6;
  byte in_AF;
  byte in_stack_00000010;
  int in_stack_00000018;
  int iVar5;
  
  pcVar3 = (char *)(in_EAX + 1);
  *pcVar3 = *pcVar3 + param_2;
  bVar1 = 9 < ((byte)pcVar3 & 0xf) | in_AF;
  uVar4 = CONCAT31((int3)((uint)pcVar3 >> 8),(byte)pcVar3 + bVar1 * -6) & 0xffffff0f;
  iVar5 = CONCAT22((short)(uVar4 >> 0x10),CONCAT11((char)((uint)pcVar3 >> 8) - bVar1,(char)uVar4));
  pcVar3 = (char *)(iVar5 + 1);
  *pcVar3 = *pcVar3 + param_2;
  pcVar3 = (char *)(iVar5 + 2);
  *pcVar3 = *pcVar3 + param_2;
  pbVar6 = (byte *)(in_stack_00000018 + 1);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + in_stack_00000010;
  if (!CARRY1(bVar1,in_stack_00000010)) {
    *pbVar6 = *pbVar6 + in_stack_00000010;
    *(int *)pbVar6 = *(int *)pbVar6 + 0x10;
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


