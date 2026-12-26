
/* ==== FUN_1002a6c9 @ 1002a6c9 ==== 
 * signature: undefined __stdcall FUN_1002a6c9(void)
 * body: 1002a6c9-1002a6cb
 */

void FUN_1002a6c9(void)

{
  byte *pbVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
  undefined4 in_EAX;
  int iVar5;
  int aiStack_8 [2];
  undefined3 uVar6;
  
  cVar4 = cRama01b1002;
  aiStack_8[1] = 0xffffff9f;
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  iVar5 = CONCAT31(uVar6,cRama01b1002);
  pbVar1 = (byte *)(iVar5 + -0x6010effe);
  *pbVar1 = *pbVar1 & (byte)((uint)in_EAX >> 8);
  pcVar2 = (char *)((int)aiStack_8 + iVar5);
  *pcVar2 = *pcVar2 + cVar4;
  iVar5 = CONCAT31(uVar6,cVar4 + '8');
  piVar3 = (int *)((int)aiStack_8 + iVar5);
  *piVar3 = *piVar3 + iVar5;
  return;
}


