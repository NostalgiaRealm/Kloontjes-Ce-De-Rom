
/* ==== FUN_1001a420 @ 1001a420 ==== 
 * signature: int __stdcall FUN_1001a420(int param_1)
 * body: 1001a420-1001a4b7
 */

int FUN_1001a420(int param_1)

{
  int iVar1;
  int *unaff_EDI;
  int *piVar2;
  undefined1 local_4 [4];
  
  piVar2 = *(int **)(param_1 + 8);
  iVar1 = (**(code **)*piVar2)(piVar2,&DAT_10040250,local_4);
  if (iVar1 == 0) {
    (**(code **)(*unaff_EDI + 0x20))(unaff_EDI,&DAT_10043280,param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0xf231;
    *(undefined4 *)(param_1 + 0x84) = 0xf231;
    *(undefined4 *)(param_1 + 0x88) = 0xf231;
    *(undefined4 *)(param_1 + 0x8c) = 1;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}


