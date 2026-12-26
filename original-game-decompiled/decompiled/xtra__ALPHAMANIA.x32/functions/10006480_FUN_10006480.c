
/* ==== FUN_10006480 @ 10006480 ==== 
 * signature: undefined __fastcall FUN_10006480(int * param_1)
 * body: 10006480-100064a5
 */

void __fastcall FUN_10006480(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1[2] - *param_1 >> 0x1f;
  iVar1 = (param_1[2] - *param_1 ^ uVar3) - uVar3;
  param_1[5] = iVar1;
  uVar3 = param_1[3] - param_1[1] >> 0x1f;
  iVar2 = (param_1[3] - param_1[1] ^ uVar3) - uVar3;
  param_1[4] = iVar2;
  param_1[6] = iVar1 * iVar2;
  return;
}


