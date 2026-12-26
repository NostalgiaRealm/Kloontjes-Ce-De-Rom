
/* ==== FUN_100036d0 @ 100036d0 ==== 
 * signature: int __stdcall FUN_100036d0(int param_1, undefined4 * param_2)
 * body: 100036d0-10003711
 */

int FUN_100036d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  if (*(int *)(iVar1 + 0x18) == 3) {
    *param_2 = *(undefined4 *)(iVar1 + 0x28);
  }
  else if (*(int *)(iVar1 + 0x18) == 2) {
    *param_2 = *(undefined4 *)(iVar1 + 0x2c);
  }
  else {
    iVar2 = -0x7ffbed20;
  }
  if (iVar2 == 0) {
    (**(code **)(*(int *)*param_2 + 4))((int *)*param_2);
  }
  return iVar2;
}


