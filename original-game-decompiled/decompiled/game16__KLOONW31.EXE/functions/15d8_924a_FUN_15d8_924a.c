
/* ==== FUN_15d8_924a @ 15d8:924a ==== 
 * signature: undefined __stdcall16far FUN_15d8_924a(int * param_1)
 * body: 15d8:924a-15d8:9294
 */

void __stdcall16far FUN_15d8_924a(int *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  puVar1 = (undefined2 *)*param_1;
  iVar2 = ((int *)param_1)[1];
  uVar3 = FUN_1148_1a6c(*puVar1);
  *puVar1 = uVar3;
  uVar3 = FUN_1148_1a6c(puVar1[1]);
  puVar1[1] = uVar3;
  uVar3 = FUN_1148_1a6c(puVar1[2]);
  puVar1[2] = uVar3;
  return;
}


