
/* ==== FUN_10009d80 @ 10009d80 ==== 
 * signature: undefined4 __stdcall FUN_10009d80(int param_1, int param_2)
 * body: 10009d80-10009dcf
 */

undefined4 FUN_10009d80(int param_1,int param_2)

{
  void *this;
  int *piVar1;
  
  this = *(void **)(*(int *)(param_1 + 4) + 0x1c);
  if (this != (void *)0x0) {
    if (param_2 == 0) {
      FUN_10021520(*(void **)(*(int *)(param_1 + 4) + 0x20),param_1);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xa0) = 1;
      FUN_10002870(this,param_1);
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,0xf,0);
    }
  }
  return 0;
}


