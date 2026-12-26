
/* ==== FUN_1008_18cb @ 1008:18cb ==== 
 * signature: undefined2 __cdecl16near FUN_1008_18cb(void)
 * body: 1008:18cb-1008:1939
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100818f0) */

undefined2 __cdecl16near FUN_1008_18cb(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined1 uVar4;
  uint uStackY_c;
  
  if (unaff_DI - in_DX != 0) {
    uVar4 = *(uint *)(unaff_BP + 6) < *(uint *)(unaff_BP + -0xc);
    if ((bool)uVar4) {
      uVar4 = 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)();
    }
    else {
      uStackY_c = 0x18e3;
      uVar2 = FUN_1008_0fc9(unaff_DI - in_DX,(uint *)&UINT_1628_1628);
    }
    if (((bool)uVar4) ||
       (*(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + uVar2, uVar2 < uStackY_c)) {
      uVar3 = FUN_1008_35ab();
      return uVar3;
    }
  }
  return in_BX;
}


