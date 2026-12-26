
/* ==== FUN_15e0_928e @ 15e0:928e ==== 
 * signature: undefined __stdcall16far FUN_15e0_928e(char * param_1, undefined2 param_2, uint * param_3, int param_4, undefined4 param_5)
 * body: 15e0:928e-15e0:930b
 */

void __stdcall16far
FUN_15e0_928e(char *param_1,undefined2 param_2,uint *param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar3 = FUN_1188_0476(&local_e,param_4);
  local_a = *puVar3;
  iVar2 = *(int *)((int)puVar3 + 2);
  if (iVar2 != 0) {
    iVar5 = (int)param_5;
    uVar6 = (undefined2)((ulong)param_5 >> 0x10);
    if (*param_1 == '\0') {
      *(undefined2 *)(iVar5 + 2) = (int)local_a;
      *(int *)(iVar5 + 4) = iVar2;
      *param_1 = '\x01';
    }
    local_6 = local_a;
    puVar3 = FUN_13e0_0000(&local_e,param_4);
    iVar2 = *(int *)((int)puVar3 + 2);
    *(undefined4 *)(iVar5 + 6) = *puVar3;
    uVar4 = (iVar2 - local_6._2_2_) + 1;
    uVar1 = *param_3;
    *param_3 = *param_3 + uVar4;
    ((uint *)param_3)[1] = ((uint *)param_3)[1] + ((int)uVar4 >> 0xf) + (uint)CARRY2(uVar1,uVar4);
  }
  return;
}


