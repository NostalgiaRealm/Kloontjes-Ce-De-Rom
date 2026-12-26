
/* ==== FUN_1010_096a @ 1010:096a ==== 
 * signature: undefined __stdcall16far FUN_1010_096a(ulong * param_1, undefined4 param_2)
 * body: 1010:096a-1010:09b1
 */

void __stdcall16far FUN_1010_096a(ulong *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 local_e [5];
  undefined2 local_4;
  
  FUN_1010_0600((undefined2 *)CONCAT22(unaff_SS,local_e),param_1);
  uVar1 = (undefined2)DAT_1628_0f7e;
  if (*(int *)((int)param_2 + 10) != 0) {
    local_4 = DAT_1628_0f7e._2_2_;
    DAT_1628_0f7e = param_2;
    FUN_1360_09bc((ulong *)param_1,(int)((ulong)param_1 >> 0x10));
    DAT_1628_0f7e._2_2_ = local_4;
  }
  DAT_1628_0f7e._0_2_ = uVar1;
  return;
}


