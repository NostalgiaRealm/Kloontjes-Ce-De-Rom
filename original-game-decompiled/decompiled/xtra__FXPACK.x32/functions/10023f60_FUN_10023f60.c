
/* ==== FUN_10023f60 @ 10023f60 ==== 
 * signature: int __stdcall FUN_10023f60(int param_1)
 * body: 10023f60-10023ff3
 */

int FUN_10023f60(int param_1)

{
  int iVar1;
  int *unaff_EDI;
  int *piVar2;
  undefined1 local_4 [4];
  
  piVar2 = *(int **)(param_1 + 8);
  iVar1 = (**(code **)*piVar2)(piVar2,&DAT_10040250,local_4);
  if (iVar1 == 0) {
    (**(code **)(*unaff_EDI + 0x20))(unaff_EDI,s_magnify_100432e0,param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0x100;
    *(undefined4 *)(param_1 + 0x54) = 0x100;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0xf231;
    *(undefined4 *)(param_1 + 100) = 0xf231;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 1;
    *(undefined4 *)(param_1 + 0x74) = 0;
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}


