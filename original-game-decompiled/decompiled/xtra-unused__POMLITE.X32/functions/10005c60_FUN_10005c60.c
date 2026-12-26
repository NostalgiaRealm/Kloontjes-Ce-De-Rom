
/* ==== FUN_10005c60 @ 10005c60 ==== 
 * signature: undefined4 __stdcall FUN_10005c60(int param_1)
 * body: 10005c60-10005caa
 */

undefined4 FUN_10005c60(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xb8))(piVar1,local_4);
  uVar2 = FUN_100040c0(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4));
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xbc))(piVar1,unaff_EDI);
  return uVar2;
}


