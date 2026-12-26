
/* ==== FUN_15f0_b806 @ 15f0:b806 ==== 
 * signature: undefined4 __stdcall16far FUN_15f0_b806(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15f0:b806-15f0:b84f
 */

undefined4 __stdcall16far
FUN_15f0_b806(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 local_12;
  undefined4 uStack_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_12 = *param_3;
  uStack_e = param_3[1];
  local_a = 4;
  local_6 = param_2;
  uVar1 = FUN_15f0_aa78('\0',param_1,(undefined4 *)CONCAT22(unaff_SS,&local_12),2,0x176,0);
  return uVar1;
}


