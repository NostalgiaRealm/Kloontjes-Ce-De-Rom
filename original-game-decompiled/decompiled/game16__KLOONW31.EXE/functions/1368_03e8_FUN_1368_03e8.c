
/* ==== FUN_1368_03e8 @ 1368:03e8 ==== 
 * signature: undefined __stdcall16far FUN_1368_03e8(long * param_1, ulong * param_2, undefined2 param_3)
 * body: 1368:03e8-1368:045b
 */

void __stdcall16far FUN_1368_03e8(long *param_1,ulong *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  long local_10;
  undefined2 local_c;
  ulong local_a [2];
  
  if (param_1 != (long *)0x0) {
    if ((*(int *)((int)param_2 + 2) < *(int *)((int)param_2 + 6)) &&
       ((int)*param_2 < (int)param_2[1])) {
      local_10 = *param_1;
      local_c = 4;
      FUN_1010_0bd8(0x20,0x20,0,0,(undefined2 *)local_a,unaff_SS);
      FUN_1128_094e((ulong *)0x0,0,0,(ulong *)CONCAT22(param_3,param_2),
                    (ulong *)CONCAT22(unaff_SS,local_a),
                    (ulong *)CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10),
                                      (ulong *)((int)*(undefined4 *)&DAT_1628_2b18 + 2)),
                    (long *)CONCAT22(unaff_SS,&local_10));
    }
  }
  return;
}


