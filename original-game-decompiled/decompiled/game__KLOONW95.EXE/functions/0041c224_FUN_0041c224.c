
/* ==== FUN_0041c224 @ 0041c224 ==== 
 * signature: undefined __stdcall FUN_0041c224(int * param_1)
 * body: 0041c224-0041c25a
 */

void FUN_0041c224(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = *(uint **)((int)param_1 + 10);
  *(undefined4 *)((int)param_1 + 10) = 0;
  uVar2 = FUN_00503542((int)puVar1);
  if (1 < uVar2) {
    *(undefined2 *)(*param_1 + 0x18) = *(undefined2 *)*puVar1;
  }
  FUN_0050351c(puVar1);
  FUN_00418070(param_1);
  return;
}


