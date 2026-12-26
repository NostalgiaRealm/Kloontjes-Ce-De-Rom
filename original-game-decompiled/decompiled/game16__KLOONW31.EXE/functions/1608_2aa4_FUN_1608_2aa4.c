
/* ==== FUN_1608_2aa4 @ 1608:2aa4 ==== 
 * signature: uint __stdcall16far FUN_1608_2aa4(undefined2 param_1, undefined * param_2, undefined2 param_3, int param_4, undefined2 param_5, undefined2 param_6, byte * param_7, long * param_8, uint param_9)
 * body: 1608:2aa4-1608:2ae8;1608:2aea-1608:2bb5
 */

/* WARNING: Variable defined which should be unmapped: param_7 */

uint __stdcall16far
FUN_1608_2aa4(undefined2 param_1,undefined *param_2,undefined2 param_3,int param_4,
             undefined2 param_5,undefined2 param_6,byte *param_7,long *param_8,uint param_9)

{
  undefined2 uVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  long *plVar5;
  undefined2 unaff_SS;
  ulong uVar6;
  byte local_216 [262];
  byte local_110 [262];
  ulong local_a;
  long local_6;
  
  plVar5 = param_8;
  bVar3 = FUN_1180_0504(param_6,param_7);
  plVar2 = param_8;
  if (bVar3) {
    FUN_1608_3b32(CONCAT22(param_6,param_1),param_7,param_8,param_9);
    uVar4 = (*(code *)param_2)(0x1180,plVar2,param_9);
    uVar6 = (ulong)uVar4;
    if ((char)uVar4 != '\0') goto LAB_1608_2ae1;
    FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,local_110),plVar2,param_9);
    param_7 = (byte *)CONCAT22(unaff_SS,local_110);
    plVar5 = plVar2;
  }
  if (DAT_1628_2850 != '\0') {
    FUN_1608_2ce6(param_4,(long *)CONCAT22(param_9,plVar5));
    FUN_1180_0324((byte *)param_7,(int)((ulong)param_7 >> 0x10),(long *)CONCAT22(param_9,plVar5));
    uVar4 = (*(code *)param_2)(0x1180,plVar5,param_9,param_5);
    uVar6 = (ulong)uVar4;
    if ((char)uVar4 != '\0') {
LAB_1608_2ae1:
      return (uint)CONCAT31((int3)(uVar6 >> 8),1);
    }
  }
  local_6 = 1;
  uVar6 = FUN_1500_008a((undefined4 *)DAT_1628_284c);
  plVar5 = param_8;
  uVar1 = param_5;
  local_a = uVar6 & 0xffff;
  if ((-1 < (long)uVar6) && (uVar6 != 0)) {
    do {
      local_a = uVar6;
      FUN_1500_0000((char *)CONCAT22(unaff_SS,local_216),local_6,DAT_1628_284c);
      FUN_1608_3b32(CONCAT22(2,param_1),(byte *)CONCAT22(unaff_SS,local_216),plVar5,param_9);
      FUN_1180_0324((byte *)param_7,(int)((ulong)param_7 >> 0x10),(long *)CONCAT22(param_9,plVar5));
      uVar4 = (*(code *)param_2)(0x1180,plVar5,param_9,uVar1);
      uVar6 = (ulong)uVar4;
      if ((char)uVar4 != '\0') goto LAB_1608_2ae1;
      local_6 = local_6 + 1;
      uVar6 = local_a;
    } while (local_6 <= (long)local_a);
  }
  return (uint)local_a & 0xff00;
}


