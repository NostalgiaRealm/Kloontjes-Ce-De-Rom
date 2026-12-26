
/* ==== FUN_1610_c083 @ 1610:c083 ==== 
 * signature: undefined __stdcall16far FUN_1610_c083(char param_1, int * param_2, int param_3)
 * body: 1610:c083-1610:c174
 */

void __stdcall16far FUN_1610_c083(char param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint local_10;
  int local_e;
  undefined4 local_8;
  
  if (param_1 == '\0') {
    puVar5 = (uint *)FUN_1618_1e92(1,0,(int *)CONCAT22(param_3,param_2));
    uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar3 = (uint *)puVar5;
    uVar6 = FUN_1148_1bb8(CONCAT22(puVar3[1],*puVar5));
    *puVar5 = (uint)uVar6;
    puVar3[1] = (uint)((ulong)uVar6 >> 0x10);
    uVar1 = *puVar5;
    uVar2 = puVar3[1];
    local_8 = (uint *)CONCAT22(uVar4,puVar3 + 2);
    local_e = 0;
    for (local_10 = 1; (local_e < (int)uVar2 || ((local_e <= (int)uVar2 && (local_10 <= uVar1))));
        local_10 = local_10 + 1) {
      uVar4 = (undefined2)((ulong)local_8 >> 0x10);
      puVar3 = (uint *)local_8;
      uVar6 = FUN_1148_1bb8(CONCAT22(puVar3[1],*local_8));
      *local_8 = (uint)uVar6;
      puVar3[1] = (uint)((ulong)uVar6 >> 0x10);
      FUN_1610_d63a(*local_8,puVar3[1],param_2,param_3);
      local_8 = (uint *)CONCAT22(uVar4,puVar3 + 2);
      local_e = local_e + (uint)(0xfffe < local_10);
    }
  }
  return;
}


