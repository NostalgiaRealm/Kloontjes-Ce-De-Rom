
/* ==== FUN_15c8_6680 @ 15c8:6680 ==== 
 * signature: undefined __stdcall16far FUN_15c8_6680(int * param_1, undefined2 param_2)
 * body: 15c8:6680-15c8:66d2
 */

void __stdcall16far FUN_15c8_6680(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_a;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  local_a = (int *)CONCAT22(param_2,param_1);
  FUN_15c8_6264((int *)CONCAT22(param_2,param_1));
  uVar3 = FUN_1410_03d0(0x22,(undefined2 *)CONCAT22(iVar2,(undefined2 *)(iVar1 + 0x10)),
                        *(long **)(param_1 + 5));
  *(undefined2 *)0x4656 = uVar3;
  FUN_15c8_6264(local_a);
  return;
}


