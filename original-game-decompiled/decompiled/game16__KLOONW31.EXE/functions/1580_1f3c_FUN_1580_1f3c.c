
/* ==== FUN_1580_1f3c @ 1580:1f3c ==== 
 * signature: undefined __cdecl16far FUN_1580_1f3c(int param_1, undefined2 param_2, uint param_3, undefined2 param_4)
 * body: 1580:1f3c-1580:1f95
 */

void __cdecl16far FUN_1580_1f3c(int param_1,undefined2 param_2,uint param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  
  if (*(int *)(param_1 + 0x3e) != 0 || *(int *)(param_1 + 0x3c) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x3c) + 0x40);
    (*(code *)*puVar1)();
  }
  *(uint *)(param_1 + 0x38) = param_3;
  *(undefined2 *)(param_1 + 0x3a) = param_4;
  if ((param_3 & 1) != 0) {
    FUN_1580_1622(CONCAT22(param_2,param_1));
  }
  return;
}


