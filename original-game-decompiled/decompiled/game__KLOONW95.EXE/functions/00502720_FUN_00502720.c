
/* ==== FUN_00502720 @ 00502720 ==== 
 * signature: int __stdcall FUN_00502720(int param_1)
 * body: 00502720-00502771
 */

int FUN_00502720(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *puVar1 = 0;
  iVar2 = (**(code **)**(undefined4 **)(param_1 + 8))
                    (*(undefined4 **)(param_1 + 8),&DAT_005236a8,(undefined4 *)(param_1 + 0x18));
  if (iVar2 == 0) {
    iVar3 = (**(code **)**(undefined4 **)(param_1 + 8))
                      (*(undefined4 **)(param_1 + 8),&DAT_005242d8,puVar1);
    if (iVar3 != 0) {
      *puVar1 = 0;
    }
  }
  return iVar2;
}


