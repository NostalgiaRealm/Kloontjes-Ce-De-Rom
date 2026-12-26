
/* ==== FUN_10012b80 @ 10012b80 ==== 
 * signature: int __stdcall FUN_10012b80(int param_1)
 * body: 10012b80-10012c64
 */

int FUN_10012b80(int param_1)

{
  int iVar1;
  int *unaff_EDI;
  int *piVar2;
  undefined1 local_4 [4];
  
  piVar2 = *(int **)(param_1 + 8);
  iVar1 = (**(code **)*piVar2)(piVar2,&DAT_10040250,local_4);
  if (iVar1 == 0) {
    (**(code **)(*unaff_EDI + 0x20))(unaff_EDI,s_rotate_100432d0,param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x864) = 0;
    *(undefined4 *)(param_1 + 0x868) = 0;
    *(undefined4 *)(param_1 + 0x86c) = 1;
    *(undefined4 *)(param_1 + 0x874) = 0;
    *(undefined4 *)(param_1 + 0x870) = 0;
    *(undefined4 *)(param_1 + 0x87c) = 0;
    *(undefined4 *)(param_1 + 0x880) = 0;
    *(undefined4 *)(param_1 + 0x878) = 0;
    *(undefined4 *)(param_1 + 0x884) = 0;
    FUN_10018d10(param_1);
    *(undefined4 *)(param_1 + 0x890) = 0;
    *(undefined4 *)(param_1 + 0x888) = 0;
    *(undefined4 *)(param_1 + 0x894) = 0;
    *(undefined4 *)(param_1 + 0x88c) = 0;
    *(undefined4 *)(param_1 + 0x8a0) = 0;
    *(undefined4 *)(param_1 + 0x898) = 0;
    *(undefined4 *)(param_1 + 0x8a4) = 0;
    *(undefined4 *)(param_1 + 0x89c) = 0;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}


