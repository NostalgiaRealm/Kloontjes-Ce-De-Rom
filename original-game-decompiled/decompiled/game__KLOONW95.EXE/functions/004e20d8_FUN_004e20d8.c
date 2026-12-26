
/* ==== FUN_004e20d8 @ 004e20d8 ==== 
 * signature: bool __fastcall FUN_004e20d8(int * param_1)
 * body: 004e20d8-004e210b
 */

bool __fastcall FUN_004e20d8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_004e2662(iVar1);
    iVar2 = param_1[0x16];
    *(int *)(iVar2 + 0x28) = *param_1;
    FUN_004e28d2(iVar2);
    iVar2 = param_1[0x17];
    *(int *)(iVar2 + 0x28) = *param_1;
    FUN_004e28d2(iVar2);
  }
  return iVar1 != 0;
}


