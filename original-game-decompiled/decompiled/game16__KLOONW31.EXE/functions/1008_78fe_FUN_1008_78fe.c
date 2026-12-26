
/* ==== FUN_1008_78fe @ 1008:78fe ==== 
 * signature: undefined __cdecl16near FUN_1008_78fe(void)
 * body: 1008:78fe-1008:797e
 */

void __cdecl16near FUN_1008_78fe(void)

{
  int in_CX;
  uint uVar1;
  uint uVar2;
  int unaff_DI;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  
  uVar2 = in_CX + 0x1019U & 0xf000;
  uVar1 = (uint)(uVar2 == 0);
  uVar7 = 0x10c;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1008,uVar2,uVar1);
  if (uVar2 != 0) {
    uVar6 = uVar2;
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK(0x1778);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1008_7975;
    }
    lVar4 = GLOBALSIZE(0x1778,uVar2);
    if (lVar4 == 0) {
LAB_1008_7975:
      FUN_1008_0fe0(uVar6,uVar7);
      return;
    }
    *(uint *)((int)(undefined2 *)&DAT_1628_0005 + 1) = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1008_7980();
    FUN_1008_79b4();
  }
  return;
}


