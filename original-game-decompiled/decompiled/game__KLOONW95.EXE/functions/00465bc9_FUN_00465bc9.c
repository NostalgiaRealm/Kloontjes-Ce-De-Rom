
/* ==== FUN_00465bc9 @ 00465bc9 ==== 
 * signature: undefined __stdcall FUN_00465bc9(int * param_1, int * param_2, int * param_3)
 * body: 00465bc9-00465c0d
 */

void FUN_00465bc9(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_3;
  iVar2 = *(int *)(iVar1 + 8) + 0x18;
  (**(code **)(iVar1 + 0x1c))
            (*param_1 * iVar2 + *(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x54) + 0x18 + iVar1,
             *param_2 * iVar2 + *(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x54) + 0x18 + iVar1,
             *(undefined4 *)(iVar1 + 0x2c));
  return;
}


