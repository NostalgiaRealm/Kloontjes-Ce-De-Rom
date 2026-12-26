
/* ==== FUN_10b0_0a00 @ 10b0:0a00 ==== 
 * signature: undefined4 * __stdcall16far FUN_10b0_0a00(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 10b0:0a00-10b0:0a53
 */

undefined4 * __stdcall16far
FUN_10b0_0a00(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined2 local_e [6];
  
  local_12 = (undefined4 *)CONCAT22(param_4,param_3);
  iVar1 = FUN_1098_0060(param_2,param_3,param_4);
  puVar2 = (undefined4 *)FUN_10b0_07d0(local_e,*(undefined4 *)(iVar1 + 0x34),(int)param_2,local_12);
  *param_1 = *puVar2;
  return param_1;
}


