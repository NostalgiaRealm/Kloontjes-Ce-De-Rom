
/* ==== FUN_15e0_58ce @ 15e0:58ce ==== 
 * signature: undefined __stdcall16far FUN_15e0_58ce(undefined4 param_1, long param_2, undefined4 param_3, undefined2 param_4, undefined2 param_5, undefined2 * param_6, undefined2 param_7)
 * body: 15e0:58ce-15e0:5948
 */

void __stdcall16far
FUN_15e0_58ce(undefined4 param_1,long param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 *param_6,undefined2 param_7)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long *local_a;
  long local_6;
  
  local_a = (long *)0x0;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (0x45a < *(int *)((int)param_3 + 8)) {
    local_6 = FUN_1078_06d2(param_2,0x466d6170,(undefined2 *)CONCAT22(param_7,param_6));
    if (local_6 != -1) {
      uVar1 = FUN_11d8_0448((undefined2 *)CONCAT22(unaff_SS,&local_a),local_6,
                            (long)CONCAT22(param_7,param_6));
      *(uint *)0x4656 = uVar1;
    }
    if (*(int *)0x4656 == 0) {
      FUN_11b8_1d42(param_1,local_a,(undefined4 *)*(undefined4 *)((int)param_3 + 10));
    }
  }
  return;
}


