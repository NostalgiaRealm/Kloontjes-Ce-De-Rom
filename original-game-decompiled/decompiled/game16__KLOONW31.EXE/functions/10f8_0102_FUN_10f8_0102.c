
/* ==== FUN_10f8_0102 @ 10f8:0102 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0102(undefined4 param_1)
 * body: 10f8:0102-10f8:014e
 */

void __stdcall16far FUN_10f8_0102(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_e [3];
  undefined2 local_8;
  int *local_6;
  
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0;
  uVar1 = *(undefined2 *)(undefined4 *)&DAT_1628_0fce;
  local_8 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_0fce + 2);
  local_6 = FUN_10e0_01e6((int *)CONCAT22(unaff_SS,local_e),param_1);
  FUN_10f8_0044((int)(int *)local_6,(int)((ulong)local_6 >> 0x10),(long *)local_e._0_4_,
                SUB42(local_e._0_4_,2));
  *(undefined2 *)(undefined4 *)&DAT_1628_0fce = uVar1;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_0fce + 2) = local_8;
  return;
}


