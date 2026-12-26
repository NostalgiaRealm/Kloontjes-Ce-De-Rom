
/* ==== FUN_1001f730 @ 1001f730 ==== 
 * signature: undefined __stdcall FUN_1001f730(int * param_1, undefined4 param_2, undefined4 * param_3, int param_4)
 * body: 1001f730-1001f771
 */

void FUN_1001f730(int *param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  
  puVar1 = param_3;
  *param_3 = 0;
  if (param_4 == 1) {
    uVar2 = FUN_1001f6c0((short)param_2);
    param_2 = CONCAT22(param_2._2_2_,uVar2);
  }
  iVar3 = (**(code **)(*param_1 + 0x1c))(param_1,&param_2,2,0);
  if (iVar3 != 0) {
    *puVar1 = 0xffffff38;
  }
  return;
}


