
/* ==== FUN_15d0_fbd4 @ 15d0:fbd4 ==== 
 * signature: undefined4 * __stdcall16far FUN_15d0_fbd4(undefined4 * param_1, undefined1 * param_2)
 * body: 15d0:fbd4-15d0:fc09
 */

undefined4 * __stdcall16far FUN_15d0_fbd4(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_c [2];
  
  FUN_15d0_fba8(10,param_2,(undefined1 *)CONCAT22(unaff_SS,local_c));
  puVar4 = local_c;
  puVar5 = param_1;
  for (iVar3 = 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
  return param_1;
}


