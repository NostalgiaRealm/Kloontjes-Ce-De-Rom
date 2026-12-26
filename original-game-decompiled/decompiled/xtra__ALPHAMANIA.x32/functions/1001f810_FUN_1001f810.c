
/* ==== FUN_1001f810 @ 1001f810 ==== 
 * signature: undefined2 __stdcall FUN_1001f810(int * param_1, undefined4 * param_2)
 * body: 1001f810-1001f864
 */

undefined2 FUN_1001f810(int *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uStack_4;
  
  uVar1 = 0;
  *param_2 = 0;
  iVar2 = (**(code **)(*param_1 + 0x14))(param_1,(int)&uStack_4 + 2,2,0);
  if (iVar2 != 0) {
    *param_2 = 0xffffff38;
    return 0;
  }
  if (uStack_4 == 1) {
    uVar1 = FUN_1001f6c0(uVar1);
  }
  return uVar1;
}


