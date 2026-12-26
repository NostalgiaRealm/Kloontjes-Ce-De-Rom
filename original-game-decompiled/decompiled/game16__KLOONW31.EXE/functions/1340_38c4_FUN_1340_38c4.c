
/* ==== FUN_1340_38c4 @ 1340:38c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1340_38c4(ulong param_1)
 * body: 1340:38c4-1340:391a;1340:391c-1340:3925
 */

undefined2 __stdcall16far FUN_1340_38c4(ulong param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar2 = 1;
  uVar4 = DAT_1628_0da4;
  if (DAT_1628_0daa < param_1) {
    iVar5 = 2;
    puVar3 = (undefined2 *)&DAT_1628_1078;
    iVar1 = FUN_1078_031e(param_1,2);
    uVar4 = CONCAT22(DAT_1628_0da4._2_2_,(undefined2)DAT_1628_0da4);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      if (DAT_1628_0da8 != 0) {
        iVar5 = DAT_1628_0da8;
        GLOBALUNLOCK();
        puVar3 = (undefined2 *)0x10c0;
        FUN_10c0_056a(DAT_1628_0da8);
      }
      DAT_1628_0da8 = iVar1;
      uVar4 = GLOBALLOCK(puVar3,iVar1,iVar5);
      DAT_1628_0daa = param_1;
    }
  }
  DAT_1628_0da4._2_2_ = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1628_0da4._0_2_ = (undefined2)uVar4;
  return uVar2;
}


