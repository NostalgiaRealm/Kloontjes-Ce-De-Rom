
/* ==== FUN_15f8_5882 @ 15f8:5882 ==== 
 * signature: undefined __stdcall16far FUN_15f8_5882(long * param_1, undefined2 param_2)
 * body: 15f8:5882-15f8:58e2
 */

void __stdcall16far FUN_15f8_5882(long *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 local_12;
  long local_e;
  long *local_a;
  undefined2 local_8;
  long local_6;
  
  local_12 = (undefined4 *)CONCAT22(DAT_1628_1dbe,(undefined4 *)0xbdae);
  if (*(long *)0xbdae != 0) {
    local_e = 6;
    local_a = param_1;
    local_8 = param_2;
    local_6 = FUN_15f0_2494(&local_e,unaff_SS,(int *)(int *)*(undefined4 *)0xbdae,
                            (int)((ulong)*(undefined4 *)0xbdae >> 0x10));
    if (-1 < local_6) {
      FUN_15f0_254c(local_6,(undefined4 *)*local_12);
    }
    FUN_15f8_57d2((long *)CONCAT22(param_2,param_1));
  }
  return;
}


