
/* ==== FUN_1600_c89c @ 1600:c89c ==== 
 * signature: undefined4 __stdcall16far FUN_1600_c89c(undefined4 * param_1, undefined4 param_2)
 * body: 1600:c89c-1600:c94f
 */

undefined4 __stdcall16far FUN_1600_c89c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int in_DX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 local_22;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined2 local_c [3];
  undefined4 local_6;
  
  local_6 = 0;
  local_10 = (undefined4 *)0x0;
  piVar4 = (int *)FUN_12d0_0c52();
  uVar5 = FUN_1580_0e90((undefined2 *)&local_10,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                        (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar4));
  if (in_DX == 0 && uVar5 == 0) {
    puVar3 = (undefined2 *)((int)*local_10 + 0xc);
    (*(code *)*puVar3)((uint *)&UINT_1628_1580,(undefined4 *)local_10,(int)((ulong)local_10 >> 0x10)
                       ,param_2,local_c);
    local_22 = local_c[0];
    local_20 = 0;
    local_1c = 1;
    local_1a = 0;
    local_18 = 0xffffffff;
    local_14 = 0;
    if (param_1 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)&local_22;
      uVar9 = (undefined2)((ulong)param_1 >> 0x10);
      puVar8 = (undefined4 *)param_1;
      for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
    }
  }
  else {
    local_6 = CONCAT22(in_DX,uVar5);
  }
  if (local_10 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_10 + 8);
    (*(code *)*puVar3)();
  }
  return local_6;
}


