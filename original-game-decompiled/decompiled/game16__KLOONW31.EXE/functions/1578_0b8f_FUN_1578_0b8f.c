
/* ==== FUN_1578_0b8f @ 1578:0b8f ==== 
 * signature: uint * __stdcall16far FUN_1578_0b8f(uint * param_1, int param_2, int param_3, uint param_4, int param_5, undefined2 param_6)
 * body: 1578:0b8f-1578:0de7
 */

uint * __stdcall16far
FUN_1578_0b8f(uint *param_1,int param_2,int param_3,uint param_4,int param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_14;
  undefined4 local_c;
  uint local_8;
  int local_6;
  
  local_6 = 0;
  if (param_3 != 0) {
    if (((uint *)param_1 == (uint *)0x0) && (param_1._2_2_ == 0)) {
      param_1 = FUN_1130_05c4((ulong)((param_3 + -1) * 8 + 0x10));
      iVar2 = (int)((ulong)param_1 >> 0x10);
      if (((uint *)param_1 == (uint *)0x0) && (iVar2 == 0)) {
        return param_1;
      }
      uVar6 = FUN_11f0_068a();
      puVar1 = *(undefined2 **)param_1;
      *puVar1 = uVar6;
      ((undefined2 *)puVar1)[1] = iVar2;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 4) = 0;
      *(int *)((int)*(undefined4 *)param_1 + 6) = param_3 + -1;
    }
    local_14 = (int *)CONCAT22(((uint *)param_1)[1],(int *)(*param_1 + 8));
    if (param_2 == 0) {
      puVar3 = (undefined1 *)(param_5 + 0x28);
    }
    else {
      puVar3 = (undefined1 *)(param_5 + 0x28 + (param_4 - 1) * 4);
    }
    local_c = (undefined1 *)CONCAT22(param_6,puVar3);
    if (param_2 != 0) {
      for (local_8 = 0; local_8 < param_3 - param_4; local_8 = local_8 + 1) {
        *local_14 = local_6;
        iVar2 = local_6 + -0x1ff;
        uVar6 = (undefined2)((ulong)local_14 >> 0x10);
        piVar4 = (int *)local_14;
        piVar4[3] = iVar2;
        piVar4[2] = iVar2;
        piVar4[1] = iVar2;
        local_14 = (int *)CONCAT22(uVar6,piVar4 + 4);
        local_6 = local_6 + 1;
      }
    }
    for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
      *local_14 = local_6;
      uVar6 = (undefined2)((ulong)local_c >> 0x10);
      puVar3 = (undefined1 *)local_c;
      uVar5 = (undefined2)((ulong)local_14 >> 0x10);
      piVar4 = (int *)local_14;
      piVar4[1] = CONCAT11(puVar3[2],puVar3[2]);
      piVar4[2] = CONCAT11(puVar3[1],puVar3[1]);
      piVar4[3] = CONCAT11(*local_c,*local_c);
      if (param_2 == 0) {
        puVar3 = puVar3 + 4;
      }
      else {
        puVar3 = puVar3 + -4;
      }
      local_c = (undefined1 *)CONCAT22(uVar6,puVar3);
      local_14 = (int *)CONCAT22(uVar5,piVar4 + 4);
      local_6 = local_6 + 1;
    }
    if (param_2 == 0) {
      for (local_8 = 0; local_8 < param_3 - param_4; local_8 = local_8 + 1) {
        *local_14 = local_6;
        iVar2 = local_6 + 0x101;
        uVar6 = (undefined2)((ulong)local_14 >> 0x10);
        piVar4 = (int *)local_14;
        piVar4[3] = iVar2;
        piVar4[2] = iVar2;
        piVar4[1] = iVar2;
        local_14 = (int *)CONCAT22(uVar6,piVar4 + 4);
        local_6 = local_6 + 1;
      }
    }
  }
  return param_1;
}


