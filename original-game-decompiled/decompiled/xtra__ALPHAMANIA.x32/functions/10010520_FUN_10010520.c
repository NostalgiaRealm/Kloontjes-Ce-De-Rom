
/* ==== FUN_10010520 @ 10010520 ==== 
 * signature: undefined __stdcall FUN_10010520(int param_1)
 * body: 10010520-1001055e
 */

void FUN_10010520(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar2 = (int *)&DAT_10033108;
    (**(code **)**(undefined4 **)(param_1 + 8))(*(undefined4 **)(param_1 + 8),&DAT_10033108,local_4)
    ;
    piVar1 = *(int **)(param_1 + 0x34);
    (**(code **)(*piVar2 + 0x10))(piVar2);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


