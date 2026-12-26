
/* ==== FUN_00449b06 @ 00449b06 ==== 
 * signature: undefined4 __stdcall FUN_00449b06(undefined2 param_1, int * param_2)
 * body: 00449b06-00449b46
 */

undefined4 FUN_00449b06(undefined2 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uStack_6;
  
  iVar2 = 0;
  uVar1 = FUN_00416212(param_1);
  uStack_6 = (short)((uint)uVar1 >> 0x10);
  while (uStack_6 != 0) {
    uVar1 = FUN_00416288(uVar1);
    iVar2 = iVar2 + 1;
    uStack_6 = (short)((uint)uVar1 >> 0x10);
  }
  *param_2 = iVar2;
  return 0;
}


