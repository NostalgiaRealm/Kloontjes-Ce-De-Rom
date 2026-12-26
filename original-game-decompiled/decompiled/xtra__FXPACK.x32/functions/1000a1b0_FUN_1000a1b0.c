
/* ==== FUN_1000a1b0 @ 1000a1b0 ==== 
 * signature: int __stdcall FUN_1000a1b0(int param_1)
 * body: 1000a1b0-1000a23f
 */

int FUN_1000a1b0(int param_1)

{
  int iVar1;
  int *unaff_EDI;
  int *piVar2;
  undefined1 local_4 [4];
  
  piVar2 = *(int **)(param_1 + 8);
  iVar1 = (**(code **)*piVar2)(piVar2,&DAT_10040250,local_4);
  if (iVar1 == 0) {
    (**(code **)(*unaff_EDI + 0x20))(unaff_EDI,s_swirl_10043164,param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x854) = 0;
    *(undefined4 *)(param_1 + 0x858) = 1;
    *(undefined4 *)(param_1 + 0x85c) = 0;
    *(undefined4 *)(param_1 + 0x860) = 0;
    *(undefined4 *)(param_1 + 0x864) = 0;
    *(undefined4 *)(param_1 + 0x868) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    FUN_1000bfc0(param_1);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}


