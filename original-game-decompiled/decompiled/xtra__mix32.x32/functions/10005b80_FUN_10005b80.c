
/* ==== FUN_10005b80 @ 10005b80 ==== 
 * signature: undefined4 __stdcall FUN_10005b80(int param_1, undefined4 * param_2, uint param_3)
 * body: 10005b80-10005bb1
 */

undefined4 FUN_10005b80(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 < 0x104) {
    return 0x80040385;
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}


