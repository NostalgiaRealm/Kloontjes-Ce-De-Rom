
/* ==== FUN_1120_0a98 @ 1120:0a98 ==== 
 * signature: undefined __stdcall16far FUN_1120_0a98(long param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 1120:0a98-1120:0ace;1120:0ad0-1120:0b14;1120:0b16-1120:0be9
 */

void __stdcall16far FUN_1120_0a98(long param_1,undefined2 *param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = param_3;
  local_a = param_2;
  bVar3 = false;
  if (param_1._2_2_ == 0) {
    FUN_1008_07c8(param_2,param_3,(uint)param_1);
    return;
  }
  if (param_3 < param_2) {
    local_6._0_2_ = (undefined2 *)param_3;
    local_6._2_2_ = (undefined2)((ulong)param_3 >> 0x10);
    local_6 = (undefined2 *)
              CONCAT22(local_6._2_2_,(undefined2 *)((int)(undefined2 *)local_6 + (uint)param_1 + 1))
    ;
    local_a = (undefined2 *)
              CONCAT22(param_2._2_2_,(undefined2 *)((int)(undefined2 *)param_2 + (uint)param_1 + 1))
    ;
    bVar3 = true;
  }
  do {
    while( true ) {
      uVar4 = (uint)param_1;
      if (param_1._2_2_ != 0) {
        uVar4 = 0xffff;
      }
      FUN_1008_07c8(local_a,local_6,uVar4);
      iVar1 = (uint)param_1 - uVar4;
      iVar2 = param_1._2_2_ - (uint)((uint)param_1 < uVar4);
      param_1 = CONCAT22(iVar2,iVar1);
      if (param_1 == 0) {
        return;
      }
      if (bVar3) break;
LAB_1120_0bbb:
      local_a = (undefined2 *)
                CONCAT22(local_a._2_2_,(undefined2 *)((int)(undefined2 *)local_a + uVar4));
      local_6 = (undefined2 *)
                CONCAT22(local_6._2_2_,(undefined2 *)((int)(undefined2 *)local_6 + uVar4));
    }
    if (iVar2 == 0) {
      uVar4 = -iVar1;
      goto LAB_1120_0bbb;
    }
    local_a = (undefined2 *)
              CONCAT22(local_a._2_2_,(undefined2 *)((int)(undefined2 *)local_a - uVar4));
    local_6 = (undefined2 *)
              CONCAT22(local_6._2_2_,(undefined2 *)((int)(undefined2 *)local_6 - uVar4));
  } while( true );
}


