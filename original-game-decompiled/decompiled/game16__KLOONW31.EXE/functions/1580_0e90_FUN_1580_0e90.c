
/* ==== FUN_1580_0e90 @ 1580:0e90 ==== 
 * signature: uint __stdcall16far FUN_1580_0e90(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint * param_5, undefined2 param_6, int * param_7)
 * body: 1580:0e90-1580:0f40;1580:0f42-1580:0ffb;1580:0ffe-1580:103e
 */

uint __stdcall16far
FUN_1580_0e90(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint *param_5,undefined2 param_6,int *param_7)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint in_DX;
  int *piVar4;
  undefined2 uVar5;
  uint *unaff_CS;
  int unaff_SS;
  long lVar6;
  undefined4 uVar7;
  uint *puVar8;
  int local_16;
  undefined2 local_14;
  undefined4 *local_12;
  undefined4 local_e;
  int *local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  puVar8 = (uint *)&UINT_1628_1628;
  local_8 = (undefined2)((ulong)param_7 >> 0x10);
  piVar4 = (int *)param_7;
  if (piVar4[0xf] == 0 && piVar4[0xe] == 0) {
    return 0x14;
  }
  if (piVar4[1] == 0 && *param_7 == 0) {
LAB_1580_0f54:
    unaff_CS = (uint *)&UINT_1628_1588;
    puVar3 = (undefined4 *)
             FUN_1588_0562(piVar4[0xe],piVar4[0xf],(uint *)CONCAT22(param_6,param_5),(uint *)0x1fe6,
                           (uint *)&UINT_1628_1620,&local_16,unaff_SS);
    local_e = (undefined4 *)CONCAT22(in_DX,puVar3);
    if (in_DX == 0 && puVar3 == (undefined4 *)0x0) {
      return 5;
    }
    if (piVar4[1] != 0 || *piVar4 != 0) {
      local_12 = (undefined4 *)0x0;
      puVar1 = (undefined2 *)((int)**(undefined4 **)piVar4 + 0x18);
      local_a = piVar4;
      lVar6 = (*(code *)*puVar1)((uint *)&UINT_1628_1588,*piVar4,piVar4[1],0,0,param_5,param_6,
                                 0x1fe6,(uint *)&UINT_1628_1620,&local_12);
      local_6._2_2_ = (uint)((ulong)lVar6 >> 0x10);
      if (lVar6 == 0) {
        puVar1 = (undefined2 *)((int)*local_12 + 0xc);
        local_6 = lVar6;
        uVar7 = (*(code *)*puVar1)();
        uVar5 = (undefined2)((ulong)local_12 >> 0x10);
        puVar3 = (undefined4 *)local_12;
        goto LAB_1580_0f2c;
      }
      if ((uint)lVar6 != 1) {
        return (uint)lVar6;
      }
      local_6._0_2_ = 1;
      if (local_6._2_2_ != 0) {
        return 1;
      }
    }
    local_a = piVar4;
    local_6._0_2_ =
         FUN_1580_0100((int *)CONCAT22(local_8,piVar4),local_e,local_16,local_14,param_3,param_4,
                       param_1,param_2);
  }
  else {
    local_e = (undefined4 *)0x0;
    puVar1 = (undefined2 *)((int)**(undefined4 **)param_7 + 0x18);
    uVar7 = (*(code *)*puVar1)();
    local_6._2_2_ = (uint)((ulong)uVar7 >> 0x10);
    uVar2 = (uint)uVar7;
    in_DX = local_6._2_2_ | uVar2;
    if (in_DX != 0) {
      if (uVar2 != 1) {
        return uVar2;
      }
      local_6._0_2_ = 1;
      if (local_6._2_2_ != 0) {
        return 1;
      }
      goto LAB_1580_0f54;
    }
    puVar1 = (undefined2 *)((int)*local_e + 0xc);
    local_6 = uVar7;
    uVar7 = (*(code *)*puVar1)();
    uVar5 = (undefined2)((ulong)local_e >> 0x10);
    puVar3 = (undefined4 *)local_e;
LAB_1580_0f2c:
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    local_6 = uVar7;
    (*(code *)*puVar1)(unaff_CS,puVar3,uVar5,puVar8);
  }
  return (uint)local_6;
}


