
/* ==== FUN_1368_020a @ 1368:020a ==== 
 * signature: undefined __stdcall16far FUN_1368_020a(undefined2 * param_1, uint * param_2)
 * body: 1368:020a-1368:0250
 */

void __stdcall16far FUN_1368_020a(undefined2 *param_1,uint *param_2)

{
  undefined2 unaff_SS;
  
  FUN_1608_6fbe((int)param_1,param_2);
  FUN_10f0_029a(param_1,param_2,(int)*(undefined4 *)&DAT_1628_0f7e,
                (int)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10));
  if (-1 < (int)param_1[3]) {
    FUN_1368_0194(param_1,param_2);
    return;
  }
  FUN_10f0_0b34((undefined2 *)CONCAT22(param_2,param_1));
  return;
}


