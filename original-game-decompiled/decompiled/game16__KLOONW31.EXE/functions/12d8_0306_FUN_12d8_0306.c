
/* ==== FUN_12d8_0306 @ 12d8:0306 ==== 
 * signature: undefined2 __stdcall16far FUN_12d8_0306(long param_1, undefined2 param_2, uint param_3)
 * body: 12d8:0306-12d8:0338;12d8:033a-12d8:03d4
 */

undefined2 __stdcall16far FUN_12d8_0306(long param_1,undefined2 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 unaff_CS;
  uint uVar7;
  undefined2 uVar8;
  undefined2 local_c;
  long local_8;
  
  local_c = 1;
  local_8 = 0;
  uVar6 = 32000;
  do {
    uVar8 = 0x42;
    uVar7 = uVar6;
    iVar3 = GLOBALALLOC(unaff_CS,uVar6);
    if (iVar3 != 0) {
      local_8 = GLOBALLOCK(0x1778,iVar3,uVar8);
      goto LAB_12d8_034e;
    }
    uVar6 = uVar6 >> 1;
    unaff_CS = 0x1778;
  } while (uVar6 != 0);
LAB_12d8_03af:
  if (local_8 != 0) {
    GLOBALUNLOCK(0x1778,iVar3,uVar7);
  }
  if (iVar3 != 0) {
    GLOBALFREE(0x1778,iVar3);
  }
  return local_c;
LAB_12d8_034e:
  uVar4 = uVar6;
  if (((0 < param_1) && (param_1._2_2_ < 1)) && ((param_1 < 0 || ((uint)param_1 < uVar6)))) {
    uVar4 = (uint)param_1;
  }
  uVar7 = param_3;
  uVar4 = _LREAD(0x1778,uVar4,local_8);
  if (uVar4 == 0) goto LAB_12d8_03aa;
  uVar5 = _LWRITE(0x1778,uVar4,local_8);
  if (uVar5 != uVar4) goto LAB_12d8_03af;
  if (0 < param_1) {
    iVar1 = (uint)param_1 - uVar5;
    iVar2 = param_1._2_2_ - (uint)((uint)param_1 < uVar5);
    param_1 = CONCAT22(iVar2,iVar1);
    if ((iVar2 < 1) && ((iVar2 < 0 || (iVar1 == 0)))) goto LAB_12d8_03aa;
  }
  goto LAB_12d8_034e;
LAB_12d8_03aa:
  local_c = 0;
  goto LAB_12d8_03af;
}


