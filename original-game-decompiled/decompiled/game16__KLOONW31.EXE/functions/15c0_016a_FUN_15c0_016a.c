
/* ==== FUN_15c0_016a @ 15c0:016a ==== 
 * signature: undefined __stdcall16far FUN_15c0_016a(uint param_1, long * param_2, undefined2 param_3, ulong * param_4, ulong * param_5)
 * body: 15c0:016a-15c0:01a8
 */

void __stdcall16far
FUN_15c0_016a(uint param_1,long *param_2,undefined2 param_3,ulong *param_4,ulong *param_5)

{
  if (*param_2 != 0) {
    FUN_1608_4a10(param_2,param_3);
    FUN_1128_094e((ulong *)0x0,0,param_1,param_5,
                  (ulong *)CONCAT22(param_3,(ulong *)((int)param_2 + 10)),param_4,
                  (long *)CONCAT22(param_3,param_2 + 1));
  }
  return;
}


