
/* ==== FUN_1338_01c8 @ 1338:01c8 ==== 
 * signature: uint __stdcall16far FUN_1338_01c8(undefined4 param_1)
 * body: 1338:01c8-1338:0232;1338:0234-1338:0247
 */

uint __stdcall16far FUN_1338_01c8(undefined4 param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  int *piVar6;
  int iVar7;
  uint local_8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  local_8 = 0xffff;
  DAT_1628_273c = *(int *)((int)param_1 + 0x56);
  lVar1 = *(long *)((int)param_1 + 0x5a);
  if ((DAT_1628_273c != 0) && (DAT_1628_0d54 != 0)) {
    iVar7 = DAT_1628_0d54;
    piVar6 = (int *)GLOBALLOCK();
    uVar5 = (undefined2)((ulong)piVar6 >> 0x10);
    piVar4 = (int *)piVar6;
    if (piVar6 != (int *)0x0) {
      uVar3 = 0;
      uVar2 = local_8;
      if (DAT_1628_0d56 != 0) {
        do {
          if ((*piVar4 == DAT_1628_273c) && (uVar2 = uVar3, *(long *)(piVar4 + 1) == lVar1)) break;
          piVar4 = piVar4 + 3;
          uVar3 = uVar3 + 1;
          uVar2 = local_8;
        } while (uVar3 < DAT_1628_0d56);
      }
      local_8 = uVar2;
      GLOBALUNLOCK(0x1778,DAT_1628_0d54,iVar7);
    }
  }
  return local_8;
}


