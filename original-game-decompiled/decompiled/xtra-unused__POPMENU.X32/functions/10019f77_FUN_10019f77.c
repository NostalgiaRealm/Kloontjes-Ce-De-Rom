
/* ==== FUN_10019f77 @ 10019f77 ==== 
 * signature: undefined4 __cdecl FUN_10019f77(int param_1, undefined4 param_2)
 * body: 10019f77-10019fb3;10019fb9-10019fee;10019ff4-1001a050
 */

undefined4 __cdecl FUN_10019f77(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = false;
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0xffffe0ba;
    }
    iVar2 = (**(code **)**(undefined4 **)(param_1 + 0x1c))
                      (*(undefined4 *)(param_1 + 0x1c),&DAT_100399e0,param_1 + 0xc);
    if (iVar2 != 0) {
      return 0xffffe0ba;
    }
    bVar1 = true;
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(*(undefined4 *)(param_1 + 0xc),param_2);
  if (bVar1) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return uVar3;
}


