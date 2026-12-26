
/* ==== FUN_10009930 @ 10009930 ==== 
 * signature: undefined4 __stdcall FUN_10009930(int param_1)
 * body: 10009930-1000997a
 */

undefined4 FUN_10009930(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xb8))(piVar1,local_4);
  uVar2 = FUN_10006880(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4));
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xbc))(piVar1,unaff_EDI);
  return uVar2;
}


