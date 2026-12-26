
/* ==== FUN_1001f870 @ 1001f870 ==== 
 * signature: uint __stdcall FUN_1001f870(int * param_1, undefined4 * param_2)
 * body: 1001f870-1001f8c2
 */

uint FUN_1001f870(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int local_4;
  
  uVar2 = 4;
  *param_2 = 0;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,&local_4,4,0);
  if (iVar1 != 0) {
    *param_2 = 0xffffff38;
    return 0;
  }
  if (local_4 == 1) {
    uVar2 = FUN_1001f6d0(uVar2);
  }
  return uVar2;
}


