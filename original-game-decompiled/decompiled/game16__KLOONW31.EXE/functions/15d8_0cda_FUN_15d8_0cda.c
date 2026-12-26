
/* ==== FUN_15d8_0cda @ 15d8:0cda ==== 
 * signature: undefined __stdcall16far FUN_15d8_0cda(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 15d8:0cda-15d8:0d00
 */

void __stdcall16far FUN_15d8_0cda(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)((int)param_3 + 0x9b8);
  for (iVar3 = 0x47; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


