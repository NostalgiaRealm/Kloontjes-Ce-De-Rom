
/* ==== FUN_1450_1f6c @ 1450:1f6c ==== 
 * signature: undefined4 __stdcall16far FUN_1450_1f6c(undefined4 * param_1, int * param_2, undefined2 param_3)
 * body: 1450:1f6c-1450:1fc6;1450:1fc8-1450:1fdb
 */

undefined4 __stdcall16far FUN_1450_1f6c(undefined4 *param_1,int *param_2,undefined2 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  piVar4 = param_2;
  puVar6 = puVar5;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    piVar1 = piVar4;
    piVar4 = piVar4 + 2;
    *puVar2 = *(undefined4 *)piVar1;
  }
  puVar5[5] = 0x10;
  puVar5[6] = 0;
  puVar5[7] = 0;
  if ((param_2[1] == (uint)(*param_2 == 0)) && (*param_2 - 1U < 3)) {
    local_6 = 0;
  }
  else {
    local_6 = 0x7d4;
    uStack_4 = 0x8004;
  }
  return CONCAT22(uStack_4,local_6);
}


