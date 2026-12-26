
/* ==== FUN_1340_046c @ 1340:046c ==== 
 * signature: undefined2 __stdcall16far FUN_1340_046c(ulong param_1)
 * body: 1340:046c-1340:04c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1340_046c(ulong param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = CONCAT22(_DAT_1628_0db0,DAT_1628_0dae);
  uVar2 = 1;
  if ((long)DAT_1628_0db4 < (long)param_1) {
    iVar1 = FUN_1078_031e(param_1,2);
    uVar3 = CONCAT22(_DAT_1628_0db0,DAT_1628_0dae);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar4 = DAT_1628_0db2;
      GLOBALUNLOCK();
      FUN_10c0_056a(DAT_1628_0db2);
      DAT_1628_0db2 = iVar1;
      uVar3 = GLOBALLOCK(0x10c0,iVar1,iVar4);
      DAT_1628_0db4 = param_1;
    }
  }
  _DAT_1628_0db0 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1628_0dae = (undefined2)uVar3;
  return uVar2;
}


