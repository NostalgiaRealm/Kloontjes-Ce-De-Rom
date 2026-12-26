
/* ==== FUN_10009d10 @ 10009d10 ==== 
 * signature: undefined4 __stdcall FUN_10009d10(int param_1)
 * body: 10009d10-10009d74
 */

undefined4 FUN_10009d10(int param_1)

{
  void *this;
  undefined4 *this_00;
  int *piVar1;
  int iVar2;
  
  this = *(void **)(*(int *)(param_1 + 4) + 0x1c);
  if (this != (void *)0x0) {
    this_00 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x20);
    FUN_100212d0(this_00,param_1);
    iVar2 = FUN_1001c310(this,this_00,param_1);
    if (iVar2 != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xa0) = 1;
      FUN_10002870(this,param_1);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(piVar1,0xf,0);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar1 + 0x18))(piVar1);
      }
    }
  }
  return 0;
}


