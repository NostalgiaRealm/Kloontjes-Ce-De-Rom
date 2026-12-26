
/* ==== FUN_1050_00fa @ 1050:00fa ==== 
 * signature: undefined2 __stdcall16far FUN_1050_00fa(ulong param_1, ulong param_2)
 * body: 1050:00fa-1050:01ee;1050:01f0-1050:022f
 */

undefined2 __stdcall16far FUN_1050_00fa(ulong param_1,ulong param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  long *plVar5;
  undefined4 uVar6;
  undefined4 local_c;
  
  if (DAT_1628_0e22 < param_2) {
    plVar5 = (long *)0xda00;
    piVar3 = (int *)0xd9f0;
    do {
      iVar2 = FUN_1078_031e(param_2,0x42);
      if (iVar2 == 0) {
        return 0;
      }
      local_c = (int *)CONCAT22(DAT_1628_1e68,piVar3);
      if (*piVar3 != 0) {
        if (*plVar5 != 0) {
          GLOBALUNLOCK();
          *plVar5 = 0;
        }
        FUN_10c0_056a(*local_c);
      }
      plVar5 = plVar5 + 1;
      *local_c = iVar2;
      piVar3 = piVar3 + 1;
    } while (piVar3 < (int *)0xd9f8);
    DAT_1628_0e22 = param_2;
  }
  if (DAT_1628_0e26 < param_1) {
    plVar5 = (long *)0xda10;
    piVar3 = (int *)0xd9f8;
    do {
      iVar2 = FUN_1078_031e(param_1,0x42);
      if (iVar2 == 0) {
        return 0;
      }
      local_c = (int *)CONCAT22(DAT_1628_1e68,piVar3);
      if (*piVar3 != 0) {
        if (*plVar5 != 0) {
          GLOBALUNLOCK();
          *plVar5 = 0;
        }
        FUN_10c0_056a(*local_c);
      }
      plVar5 = plVar5 + 1;
      *local_c = iVar2;
      piVar3 = piVar3 + 1;
    } while (piVar3 < (int *)0xda00);
    DAT_1628_0e26 = param_1;
  }
  puVar4 = (undefined2 *)0xda00;
  do {
    uVar6 = GLOBALLOCK();
    uVar1 = DAT_1628_1e68;
    *puVar4 = (int)uVar6;
    puVar4[1] = (int)((ulong)uVar6 >> 0x10);
    puVar4 = puVar4 + 2;
  } while (puVar4 < (undefined2 *)0xda20);
  return 1;
}


