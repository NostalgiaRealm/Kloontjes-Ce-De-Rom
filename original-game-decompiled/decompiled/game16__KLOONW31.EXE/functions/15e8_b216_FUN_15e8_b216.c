
/* ==== FUN_15e8_b216 @ 15e8:b216 ==== 
 * signature: undefined __stdcall16far FUN_15e8_b216(int * param_1)
 * body: 15e8:b216-15e8:b261
 */

void __stdcall16far FUN_15e8_b216(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  iVar1 = *param_1;
  iVar2 = ((int *)param_1)[1];
  iVar3 = *(int *)(iVar1 + 0xc);
  puVar4 = (undefined2 *)(iVar1 + 0x14);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    *puVar4 = 0xffff;
    puVar4 = puVar4 + 6;
  }
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0x12) + 1;
  return;
}


