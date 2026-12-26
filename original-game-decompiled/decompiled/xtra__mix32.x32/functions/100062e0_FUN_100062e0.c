
/* ==== FUN_100062e0 @ 100062e0 ==== 
 * signature: int __stdcall FUN_100062e0(int param_1, undefined4 param_2)
 * body: 100062e0-10006300
 */

int FUN_100062e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(*(int **)(param_1 + 0xc),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


