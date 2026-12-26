
/* ==== FUN_10009ac0 @ 10009ac0 ==== 
 * signature: undefined __fastcall FUN_10009ac0(int param_1)
 * body: 10009ac0-10009af3
 */

void __fastcall FUN_10009ac0(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0xc) + 4);
    (**(code **)(*piVar1 + 0x14))(piVar1,*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xc))(1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


