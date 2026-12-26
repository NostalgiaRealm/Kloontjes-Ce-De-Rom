
/* ==== FUN_12b0_0ebc @ 12b0:0ebc ==== 
 * signature: int __stdcall16far FUN_12b0_0ebc(int * param_1)
 * body: 12b0:0ebc-12b0:0fc1
 */

int __stdcall16far FUN_12b0_0ebc(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 *unaff_CS;
  undefined2 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint local_a;
  int local_8;
  int *local_6;
  undefined2 local_4;
  
  piVar4 = (int *)CONCAT22(local_4,local_6);
  local_8 = 0;
  if (DAT_1628_0d54 == (int *)0x0) {
    piVar6 = (int *)&DAT_1628_0060;
    puVar3 = (undefined2 *)&DAT_1628_1078;
    DAT_1628_0d54 = (int *)FUN_1078_031e(0x60,0x42);
    if (DAT_1628_0d54 == (int *)0x0) goto LAB_12b0_0fa9;
    DAT_1628_0d56 = 0x10;
    unaff_CS = puVar3;
  }
  puVar3 = (undefined2 *)0x1778;
  piVar6 = (int *)0xef7;
  piVar4 = (int *)GLOBALLOCK(unaff_CS,DAT_1628_0d54);
  piVar2 = (int *)piVar4;
  if (piVar4 == (int *)0x0) goto LAB_12b0_0fa9;
  local_a = FUN_12b0_07e8(piVar2,(int)((ulong)piVar4 >> 0x10));
  piVar6 = piVar2;
  if (local_a == 0xffff) {
    GLOBALUNLOCK(0x1778,DAT_1628_0d54);
    piVar4 = (int *)0x0;
    puVar3 = (undefined2 *)&DAT_1628_1220;
    piVar6 = DAT_1628_0d54;
    iVar1 = FUN_1220_06fc(0x42,(ulong)((DAT_1628_0d56 + 0x10) * 6),(int)DAT_1628_0d54);
    if (iVar1 == 0) goto LAB_12b0_0fa9;
    local_a = DAT_1628_0d56;
    DAT_1628_0d56 = DAT_1628_0d56 + 0x10;
    puVar3 = (undefined2 *)0x1778;
    piVar6 = DAT_1628_0d54;
    piVar4 = (int *)GLOBALLOCK((undefined2 *)&DAT_1628_1220,DAT_1628_0d54);
    if (piVar4 == (int *)0x0) goto LAB_12b0_0fa9;
  }
  local_4 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar2 = (int *)piVar4;
  puVar3 = (undefined2 *)&DAT_1628_1078;
  local_8 = FUN_1078_031e(0x34,0x42);
  if (local_8 != 0) {
    piVar2[local_a * 3] = local_8;
    puVar3 = (undefined2 *)0x1778;
    uVar5 = GETTICKCOUNT((undefined2 *)&DAT_1628_1078);
    iVar1 = (int)((ulong)uVar5 >> 0x10);
    *param_1 = (int)uVar5;
    ((int *)param_1)[1] = iVar1;
    piVar2[local_a * 3 + 1] = *param_1;
    piVar2[local_a * 3 + 2] = iVar1;
  }
LAB_12b0_0fa9:
  if (piVar4 != (int *)0x0) {
    GLOBALUNLOCK(puVar3,DAT_1628_0d54,piVar6);
  }
  return local_8;
}


