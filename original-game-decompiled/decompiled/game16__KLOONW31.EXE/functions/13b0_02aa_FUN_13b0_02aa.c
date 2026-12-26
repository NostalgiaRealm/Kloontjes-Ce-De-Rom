
/* ==== FUN_13b0_02aa @ 13b0:02aa ==== 
 * signature: undefined __stdcall16far FUN_13b0_02aa(int * param_1, undefined4 * param_2)
 * body: 13b0:02aa-13b0:037c
 */

void __stdcall16far FUN_13b0_02aa(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  int local_8;
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  iVar4 = *(int *)(iVar2 + 8);
  local_8 = *(int *)(iVar2 + 10);
  piVar3 = (int *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_8 != 0 || iVar4 != 0) {
    local_4 = *param_1;
    local_6 = piVar3[2];
    if ((*(long *)((int)*param_2 + 0x18) == -1) &&
       (uVar1 = FUN_15c0_4a62((uint *)CONCAT22(local_8,(uint *)(iVar4 + 0x10)),param_1),
       (char)uVar1 == '\0')) {
      return;
    }
    local_e = CONCAT22(local_6,local_4);
    FUN_1610_6cbc((int *)&local_e,unaff_SS);
    iVar2 = local_8;
    FUN_1278_1642('\0',local_e,CONCAT22(local_8,iVar4));
    FUN_1278_16d6('\x01',CONCAT22(piVar3[6] - piVar3[2],piVar3[4] - *param_1),CONCAT22(iVar2,iVar4))
    ;
    FUN_15c0_37fc((int *)param_2);
  }
  local_16 = CONCAT22(piVar3[2],*param_1);
  local_12 = CONCAT22(piVar3[6],piVar3[4]);
  uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar4 = (int)*param_2;
  *(undefined4 *)(iVar4 + 0x2c) = local_16;
  *(undefined4 *)(iVar4 + 0x30) = local_12;
  return;
}


