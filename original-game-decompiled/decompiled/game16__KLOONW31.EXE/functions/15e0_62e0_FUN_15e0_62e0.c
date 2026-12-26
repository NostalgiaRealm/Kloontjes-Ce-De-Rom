
/* ==== FUN_15e0_62e0 @ 15e0:62e0 ==== 
 * signature: long __stdcall16far FUN_15e0_62e0(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4)
 * body: 15e0:62e0-15e0:6324
 */

long __stdcall16far
FUN_15e0_62e0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 local_120;
  undefined4 local_11e [70];
  undefined4 local_6;
  
  local_120 = param_3;
  puVar4 = local_11e;
  for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  local_6 = 0;
  lVar5 = FUN_1170_01d4((undefined4 *)CONCAT22(unaff_SS,&local_120),(undefined4 *)param_4,
                        (int)((ulong)param_4 >> 0x10));
  return lVar5;
}


