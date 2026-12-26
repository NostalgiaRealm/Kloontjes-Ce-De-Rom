
/* ==== FUN_10006860 @ 10006860 ==== 
 * signature: int __stdcall FUN_10006860(int param_1)
 * body: 10006860-1000692d
 */

int FUN_10006860(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  thunk_FUN_10001c60(&DAT_1001ac10);
  piVar2 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  piVar1 = (int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x28) = 1;
  iVar3 = (**(code **)*piVar2)(piVar2,&DAT_10018070,param_1 + 0x2c);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      return -0x7ffbfffe;
    }
    *piVar1 = 0;
    iVar3 = (**(code **)*piVar2)(piVar2,&DAT_10018350,piVar1);
    if (iVar3 == 0) {
      if (*piVar1 == 0) {
        iVar3 = -0x7ffbfffe;
      }
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10018180,&DAT_100182a0,param_1 + 0x1c);
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0x1c) = 0;
        }
        iVar3 = (**(code **)(*piVar2 + 0xc))
                          (piVar2,&DAT_10018170,&DAT_100181b0,(undefined4 *)(param_1 + 0x20));
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}


