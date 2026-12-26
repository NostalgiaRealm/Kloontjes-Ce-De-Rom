
/* ==== FUN_15f8_1f7e @ 15f8:1f7e ==== 
 * signature: undefined __stdcall16far FUN_15f8_1f7e(int * param_1, long * param_2)
 * body: 15f8:1f7e-15f8:1fec
 */

void __stdcall16far FUN_15f8_1f7e(int *param_1,long *param_2)

{
  undefined2 unaff_SS;
  long local_12;
  long local_e;
  long local_a;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)FUN_15f8_9348(param_1);
  if (local_6 != (undefined4 *)0x0) {
    local_e = 0;
    local_a = FUN_1018_03ac(local_6);
    local_12 = local_a;
    if (param_2 != (long *)0x0) {
      FUN_10a0_0fae((long *)CONCAT22(unaff_SS,&local_12),(byte *)(byte *)*local_6,
                    (int)((ulong)*local_6 >> 0x10),(long *)CONCAT22(unaff_SS,&local_a),
                    (uint *)CONCAT22(unaff_SS,&local_e),(long *)param_2,
                    (int)((ulong)param_2 >> 0x10));
    }
    FUN_12e0_0600(local_a,local_e,param_1);
  }
  return;
}


