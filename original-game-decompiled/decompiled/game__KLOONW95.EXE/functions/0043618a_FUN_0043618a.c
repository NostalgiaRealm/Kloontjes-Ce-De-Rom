
/* ==== FUN_0043618a @ 0043618a ==== 
 * signature: undefined4 __stdcall FUN_0043618a(uint param_1, int * param_2, undefined * param_3, int * param_4)
 * body: 0043618a-004362e0
 */

/* WARNING: Removing unreachable block (ram,0x004362ac) */
/* WARNING: Removing unreachable block (ram,0x004362b0) */
/* WARNING: Removing unreachable block (ram,0x004362ca) */

undefined4 FUN_0043618a(uint param_1,int *param_2,undefined *param_3,int *param_4)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  code *pcVar7;
  
  sVar2 = 0;
  pcVar7 = (code *)0x0;
  uVar3 = FUN_004362ea(param_4,param_3,0);
  FUN_004362ea(param_4,param_3,10);
  if (param_3 == (undefined *)0xffffffff) {
    param_3 = FUN_004599d2(param_2);
  }
  sVar5 = 0;
  do {
    if ((undefined *)(&DAT_005279c0)[sVar5 * 4] == param_3) {
      uVar4 = sVar5 * 0x10;
      pcVar7 = *(code **)(uVar4 + 0x5279cc);
      break;
    }
    sVar5 = sVar5 + 1;
    uVar4 = (uint)sVar5;
  } while (uVar4 < 7);
  uVar6 = (uint)sVar5;
  if (6 < uVar6) {
    return CONCAT22((short)(uVar4 >> 0x10),0xffff);
  }
  if ((short)param_2[1] == 4) {
    if (uVar3 == 0) {
LAB_00436226:
      if (*(int *)(uVar6 * 0x10 + 0x5279c4) == 0) goto LAB_00436249;
    }
    else if (*(int *)(uVar6 * 0x10 + 0x5279c8) == 0) {
      if (uVar3 != 0) goto LAB_00436249;
      goto LAB_00436226;
    }
    uVar3 = FUN_00436eb2(param_2);
    sVar2 = (short)uVar3;
    if (sVar2 != 0) goto LAB_004362c4;
  }
LAB_00436249:
  if (param_1._2_2_ == 0) {
    uVar1 = FUN_004b22d5(DAT_0052d490);
    uVar3 = FUN_00415ba7(uVar1);
  }
  else {
    uVar3 = FUN_00436ffa(param_1);
  }
  if (pcVar7 != (code *)0x0) {
    param_1 = uVar3;
    FUN_00434d7f(4);
    sVar2 = (*pcVar7)(&param_1,param_2,0,param_3,param_4,0);
    if (sVar2 != 0) {
      FUN_004177a1(param_1,0xf);
    }
    uVar3 = FUN_00434d7f(0);
  }
LAB_004362c4:
  return CONCAT22((short)(uVar3 >> 0x10),sVar2);
}


