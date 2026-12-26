
/* ==== thunk_FUN_10003800 @ 100013f2 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003800(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100013f2-100013f6
 * thunk to: FUN_10003800
 */

undefined4 thunk_FUN_10003800(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 0x18) != 1)) {
    return 0x800412e5;
  }
  *(undefined4 *)(iVar1 + 0x18) = 2;
  *(undefined4 *)(iVar1 + 0x2c) = param_3;
  *(undefined4 *)(iVar1 + 0x30) = param_2;
  iVar3 = *(int *)(iVar1 + 0x4c);
  if (param_1 == *(int *)(iVar1 + 0x4c)) {
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    do {
      iVar2 = iVar3;
      if (iVar2 == 0) goto LAB_1000385a;
      iVar3 = *(int *)(iVar2 + 0xc);
    } while (param_1 != *(int *)(iVar2 + 0xc));
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
LAB_1000385a:
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)(iVar1 + 0x48) = param_1;
  return 0;
}


