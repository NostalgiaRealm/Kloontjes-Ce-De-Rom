
/* ==== FUN_15f8_df36 @ 15f8:df36 ==== 
 * signature: undefined __stdcall16far FUN_15f8_df36(int param_1, long * param_2)
 * body: 15f8:df36-15f8:df74;15f8:df76-15f8:e026;15f8:e028-15f8:e03d
 */

void __stdcall16far FUN_15f8_df36(int param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long *plVar6;
  undefined4 uVar7;
  int local_14;
  undefined4 local_6;
  
  if (param_1 != 0) {
    if (param_1 == 1) {
      FUN_15f8_e520();
      FUN_11a0_03b2((long)param_2);
      return;
    }
    return;
  }
  uVar7 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)param_2);
  uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar3 = (int)uVar7;
  if (*(int *)(iVar3 + 2) != 0) {
    local_6 = (code *)GETPROCADDRESS((char *)s_iTime_1628_100d + 3,0xbf00,(uint *)&UINT_1628_1620);
    if (local_6 != (code *)0x0) {
      (*(code *)local_6)();
    }
  }
  FREELIBRARY();
  plVar6 = (long *)*(int *)(iVar3 + 6);
  local_14 = *(int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 8) != 0 || (long *)*(int *)(iVar3 + 6) != (long *)0x0) {
    do {
      local_6 = (code *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(local_14,plVar6));
      uVar5 = (undefined2)((ulong)local_6 >> 0x10);
      if (local_6 == (code *)0x0) break;
      plVar1 = *(long **)((code *)local_6 + 10);
      iVar2 = *(int *)((code *)local_6 + 0xc);
      FUN_1010_0404();
      FUN_1058_0774((long *)CONCAT22(local_14,plVar6));
      plVar6 = plVar1;
      local_14 = iVar2;
    } while (iVar2 != 0 || plVar1 != (long *)0x0);
  }
  *(undefined4 *)(iVar3 + 6) = 0;
  FUN_1010_0404();
  FUN_1058_0774(param_2);
  return;
}


