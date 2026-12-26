
/* ==== FUN_15a0_06e4 @ 15a0:06e4 ==== 
 * signature: byte __stdcall16near FUN_15a0_06e4(undefined4 param_1, uint param_2, int param_3)
 * body: 15a0:06e4-15a0:071d
 */

byte FUN_15a0_06e4(undefined4 param_1,uint param_2,int param_3)

{
  return ~*(byte *)(((param_2 & 0xe0) >> 5 | param_3 * 2 + (uint)CARRY2(param_2,param_2) & 0x1c0 |
                    (param_2 & 0xe3ff) >> 10) + (int)param_1);
}


