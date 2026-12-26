
/* ==== FUN_1348_02dc @ 1348:02dc ==== 
 * signature: int __stdcall16far FUN_1348_02dc(ulong param_1)
 * body: 1348:02dc-1348:0332;1348:0334-1348:0354
 */

int __stdcall16far FUN_1348_02dc(ulong param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  
  iVar2 = 1;
  if (DAT_1628_0e30 < param_1) {
    iVar4 = 2;
    puVar3 = (undefined2 *)&DAT_1628_1078;
    iVar1 = FUN_1078_031e(param_1,2);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      if (DAT_1628_0e2e != 0) {
        iVar4 = DAT_1628_0e2e;
        GLOBALUNLOCK();
        puVar3 = (undefined2 *)0x10c0;
        FUN_10c0_056a(DAT_1628_0e2e);
      }
      DAT_1628_0e2e = iVar1;
      DAT_1628_0e2a = (undefined2 *)GLOBALLOCK(puVar3,iVar1,iVar4);
      DAT_1628_0e30 = param_1;
    }
  }
  if (iVar2 != 0) {
    FUN_1008_08fc(DAT_1628_0e2a,0,(uint)DAT_1628_0e30);
  }
  return iVar2;
}


