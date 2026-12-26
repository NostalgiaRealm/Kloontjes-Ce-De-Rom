
/* ==== FUN_12d0_0656 @ 12d0:0656 ==== 
 * signature: undefined4 __stdcall16far FUN_12d0_0656(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 12d0:0656-12d0:06a1
 */

undefined4 __stdcall16far
FUN_12d0_0656(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  uVar1 = 0;
  local_4 = 0;
  local_12 = param_3;
  local_e = param_2;
  local_a = param_1;
  FUN_1170_01d4((undefined4 *)CONCAT22(unaff_SS,&local_12),(undefined4 *)param_4,
                (int)((ulong)param_4 >> 0x10));
  if (DAT_1628_11b2 != 0) {
    uVar1 = 2;
    local_4 = 0x8004;
  }
  return CONCAT22(local_4,uVar1);
}


