
/* ==== FUN_15e8_0d36 @ 15e8:0d36 ==== 
 * signature: undefined4 * __stdcall16far FUN_15e8_0d36(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined4 param_5, undefined4 * param_6, undefined2 param_7)
 * body: 15e8:0d36-15e8:0d52;15e8:0d54-15e8:0d84
 */

undefined4 * __stdcall16far
FUN_15e8_0d36(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined4 param_5,undefined4 *param_6,undefined2 param_7)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined2 local_a [4];
  
  if (param_4 == 0) {
    param_3 = FUN_1498_0000(DAT_1628_2592);
  }
  puVar1 = (undefined4 *)FUN_14a0_08e8(local_a,0,(long *)0x0,param_5,param_3);
  *param_6 = *puVar1;
  return (undefined4 *)CONCAT22(param_7,param_6);
}


