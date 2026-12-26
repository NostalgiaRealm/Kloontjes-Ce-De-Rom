
/* ==== FUN_1618_c7f8 @ 1618:c7f8 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_c7f8(undefined4 param_1, uint param_2, uint param_3, uint * param_4, undefined2 param_5)
 * body: 1618:c7f8-1618:c85e;1618:c860-1618:c8a0;1618:c8a2-1618:c929
 */

undefined2 __cdecl16far
FUN_1618_c7f8(undefined4 param_1,uint param_2,uint param_3,uint *param_4,undefined2 param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int in_DX;
  uint *puVar6;
  uint *puVar7;
  int unaff_SS;
  uint local_1e [6];
  undefined4 local_12;
  uint local_e;
  int local_c;
  uint local_a;
  int local_8;
  uint *local_6;
  int local_4;
  
  puVar3 = FUN_1618_c92a(param_1,param_2,param_3,(int *)CONCAT22(unaff_SS,&local_12));
  local_6 = puVar3;
  if (in_DX == 0 && puVar3 == (uint *)0x0) {
    if ((*(int *)((int)param_1 + 0x14) == *(int *)((int)param_1 + 0x16)) &&
       (uVar4 = FUN_1618_ca20((int)param_1,param_1._2_2_,4,0,(int *)&local_12,unaff_SS),
       (char)uVar4 == '\0')) {
      uVar4 = FUN_1618_cbb4(param_1,(uint *)CONCAT22(param_5,param_4));
      return uVar4 & 0xff00;
    }
    local_6 = (uint *)(((int)(uint *)local_12 - *(int *)((int)param_1 + 0x18)) / 0xc);
    local_4 = (int)local_6 >> 0xf;
    local_a = *(uint *)((int)param_1 + 0x16);
    local_8 = (int)local_a >> 0xf;
    *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) + 1;
    uVar4 = local_a - (int)local_6;
    local_e = uVar4 * 0xc;
    local_c = ((((local_8 - local_4) - (uint)(local_a < local_6)) * 3 + (uint)CARRY2(uVar4,uVar4) +
               (uint)CARRY2(uVar4 * 2,uVar4)) * 2 + (uint)CARRY2(uVar4 * 3,uVar4 * 3)) * 2 +
              (uint)CARRY2(uVar4 * 6,uVar4 * 6);
    if ((-1 < local_c) && ((0 < local_c || (local_e != 0)))) {
      FUN_1008_0676((uint *)CONCAT22(local_12._2_2_,(uint *)local_12 + 6),local_12,local_e);
    }
    puVar7 = (uint *)local_12;
    puVar3 = param_4;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar3;
      puVar3 = puVar3 + 1;
      *puVar2 = *puVar1;
    }
  }
  else {
    puVar7 = local_1e;
    puVar6 = puVar3;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar3;
      puVar3 = puVar3 + 1;
      puVar1 = param_4;
      param_4 = param_4 + 1;
      *puVar2 = *puVar1;
    }
    param_4 = (uint *)FUN_1618_cbb4(param_1,(uint *)CONCAT22(unaff_SS,local_1e));
  }
  return CONCAT11((char)((uint)param_4 >> 8),1);
}


