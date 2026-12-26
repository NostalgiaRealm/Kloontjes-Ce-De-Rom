
/* ==== FUN_1608_26f2 @ 1608:26f2 ==== 
 * signature: ulong * __stdcall16far FUN_1608_26f2(undefined4 param_1, int param_2)
 * body: 1608:26f2-1608:2720;1608:2722-1608:27f1
 */

ulong * __stdcall16far FUN_1608_26f2(long param_1,int param_2)

{
  ulong *puVar1;
  undefined2 uVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  ulong *puVar6;
  long lVar7;
  int local_4;
  
  iVar5 = -1;
  if (-0x70001 < param_1) {
    if (param_2 != 4) {
      if (param_2 != 8) {
        return (ulong *)0x0;
      }
      iVar5 = 6;
    }
    iVar5 = iVar5 - param_1._2_2_;
  }
  if (0xd < iVar5) {
    return (ulong *)0x0;
  }
  if (-1 < iVar5) {
    plVar4 = (long *)(iVar5 * 4 + 0x77a4);
    puVar1 = *(ulong **)plVar4;
    iVar3 = *(int *)(iVar5 * 4 + 0x77a6);
    puVar6 = (ulong *)CONCAT22(iVar3,puVar1);
    if (iVar3 != 0 || puVar1 != (ulong *)0x0) {
      if (*puVar1 != 0) goto LAB_1608_27ce;
      FUN_15d0_964e(plVar4,DAT_1628_1e08);
    }
  }
  if (((param_1._2_2_ == -100) || (param_1._2_2_ == -0x65)) && (param_2 < 3)) {
    puVar6 = FUN_1608_43f6(param_2);
  }
  else {
    lVar7 = 0x53595554;
    iVar3 = FUN_1290_0068(param_2,(int)param_1,param_1._2_2_);
    puVar6 = FUN_10b0_082c(iVar3,lVar7);
  }
  if ((-1 < iVar5) && (puVar6 != (ulong *)0x0)) {
    FUN_1278_04ca(puVar6);
    uVar2 = DAT_1628_1e08;
    *(undefined2 *)(iVar5 * 4 + 0x77a4) = (ulong *)puVar6;
    *(undefined2 *)(iVar5 * 4 + 0x77a6) = (int)((ulong)puVar6 >> 0x10);
  }
LAB_1608_27ce:
  local_4 = (int)((ulong)puVar6 >> 0x10);
  if (puVar6 != (ulong *)0x0) {
    FUN_1148_1c6c((int)(ulong *)puVar6,local_4);
  }
  FUN_1220_00ca((int *)(ulong *)puVar6,local_4);
  return puVar6;
}


