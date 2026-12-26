
/* ==== FUN_1000155a @ 1000155a ==== 
 * signature: int __stdcall FUN_1000155a(int param_1, undefined4 param_2)
 * body: 1000155a-100015bd
 */

int FUN_1000155a(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_8;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100100b0,&local_8);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
    uVar3 = (**(code **)(*local_8 + 0x20))(local_8,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    uVar3 = (**(code **)(*local_8 + 0x18))(local_8,*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    (**(code **)(*local_8 + 8))(local_8);
    iVar2 = 0;
  }
  return iVar2;
}


