
/* ==== FUN_1608_c1d8 @ 1608:c1d8 ==== 
 * signature: undefined __stdcall16far FUN_1608_c1d8(undefined2 * param_1)
 * body: 1608:c1d8-1608:c271
 */

void __stdcall16far FUN_1608_c1d8(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1120_0a98(0x80,&DAT_1620_e8a0,param_1);
  local_a = &DAT_1620_e8a0;
  local_e = (undefined2 *)
            CONCAT22(param_1._2_2_ + (-(uint)((undefined2 *)0xff7f < (undefined2 *)param_1) & 0xd4),
                     (undefined2 *)param_1 + 0x40);
  local_6 = param_1;
  iVar7 = 0x40;
  while (puVar6 = local_6, puVar3 = local_a, puVar2 = local_e, iVar7 != 0) {
    if ((undefined2 *)0xfffd < (undefined2 *)local_a) {
      local_a._2_2_ = local_a._2_2_ + 0xd4;
    }
    local_a = (undefined2 *)CONCAT22(local_a._2_2_,(undefined2 *)local_a + 1);
    puVar4 = (undefined2 *)local_6;
    puVar1 = (undefined2 *)local_6 + 1;
    if ((undefined2 *)0xfffd < (undefined2 *)local_6) {
      local_6._2_2_ = local_6._2_2_ + 0xd4;
    }
    local_6 = (undefined2 *)CONCAT22(local_6._2_2_,puVar1);
    puVar5 = local_6;
    *puVar6 = *puVar3;
    if ((undefined2 *)0xfffd < (undefined2 *)local_e) {
      local_e._2_2_ = local_e._2_2_ + 0xd4;
    }
    local_e = (undefined2 *)CONCAT22(local_e._2_2_,(undefined2 *)local_e + 1);
    if ((undefined2 *)0xfffd < puVar1) {
      local_6._2_2_ = local_6._2_2_ + 0xd4;
    }
    local_6 = (undefined2 *)CONCAT22(local_6._2_2_,puVar4 + 2);
    *puVar5 = *puVar2;
    iVar7 = iVar7 + -1;
  }
  return;
}


