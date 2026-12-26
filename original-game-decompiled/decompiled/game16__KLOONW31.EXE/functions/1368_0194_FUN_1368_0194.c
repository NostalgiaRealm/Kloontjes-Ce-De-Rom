
/* ==== FUN_1368_0194 @ 1368:0194 ==== 
 * signature: undefined __stdcall16far FUN_1368_0194(undefined2 * param_1, undefined2 param_2)
 * body: 1368:0194-1368:0208
 */

void __stdcall16far FUN_1368_0194(undefined2 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 local_6;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  local_6 = (undefined2 *)CONCAT22(param_2,param_1);
  uVar1 = FUN_10f8_07e2((int)DAT_1628_0f7e,(int)((ulong)DAT_1628_0f7e >> 0x10));
  FUN_1328_00e4((undefined4 *)((int)DAT_1628_2a14 + 6),(int)((ulong)DAT_1628_2a14 >> 0x10),0,
                (ulong)uVar1 & 0xffff7fff | 0x8000,local_6);
  *(undefined4 *)(param_1 + 0x28) = 0x21;
  *(undefined4 *)(param_1 + 0x2a) = 0x1e;
  FUN_10f0_0a68((undefined2 *)CONCAT22(param_2,param_1));
  return;
}


