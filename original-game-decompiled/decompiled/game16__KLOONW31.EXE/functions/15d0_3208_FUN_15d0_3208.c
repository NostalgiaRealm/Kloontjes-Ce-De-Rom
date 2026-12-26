
/* ==== FUN_15d0_3208 @ 15d0:3208 ==== 
 * signature: uint __stdcall16far FUN_15d0_3208(long param_1, long param_2, undefined4 param_3, undefined2 param_4, undefined2 param_5, int param_6, undefined2 param_7)
 * body: 15d0:3208-15d0:3287
 */

uint __stdcall16far
FUN_15d0_3208(long param_1,long param_2,undefined4 param_3,undefined2 param_4,undefined2 param_5,
             int param_6,undefined2 param_7)

{
  uint uVar1;
  
  uVar1 = FUN_15d0_2ed6(param_1,param_2,param_3,CONCAT22(param_7,param_6));
  if (uVar1 == 0) {
    FUN_15d0_2c36('\0',*(char *)(param_6 + 0x84),param_2,
                  (undefined4 *)*(undefined4 *)(param_6 + 0x16));
    uVar1 = FUN_15d0_2fae(param_1 + 8);
    FUN_15d0_2c36('\x01',*(char *)(param_6 + 0x84),param_2,
                  (undefined4 *)*(undefined4 *)(param_6 + 0x16));
  }
  return uVar1;
}


