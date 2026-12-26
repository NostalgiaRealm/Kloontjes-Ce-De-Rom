
/* ==== FUN_1001a7e1 @ 1001a7e1 ==== 
 * signature: int __cdecl FUN_1001a7e1(int param_1, undefined4 * param_2)
 * body: 1001a7e1-1001a826;1001a82c-1001a85a;1001a860-1001a8be
 */

int __cdecl FUN_1001a7e1(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      *param_2 = 0;
      return 0;
    }
    iVar2 = (**(code **)**(undefined4 **)(param_1 + 0x1c))
                      (*(undefined4 *)(param_1 + 0x1c),&DAT_100399e0,param_1 + 0xc);
    if (iVar2 != 0) {
      return iVar2;
    }
    bVar1 = true;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(*(undefined4 *)(param_1 + 0xc),1,param_2);
  if (bVar1) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return iVar2;
}


