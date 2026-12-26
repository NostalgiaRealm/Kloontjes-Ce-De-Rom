
/* ==== FUN_15c0_b880 @ 15c0:b880 ==== 
 * signature: undefined __stdcall16far FUN_15c0_b880(undefined1 * param_1, int param_2)
 * body: 15c0:b880-15c0:b90b
 */

void __stdcall16far FUN_15c0_b880(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined1 *)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1148_18e4(puVar1,uVar2);
  FUN_1148_190e(puVar1 + 2,uVar2);
  FUN_1148_190e(puVar1 + 6,uVar2);
  FUN_1148_190e(puVar1 + 10,uVar2);
  FUN_1148_18e4(puVar1 + 0xe,uVar2);
  FUN_1148_190e(puVar1 + 0x10,uVar2);
  if (param_2 != 0) {
    FUN_15c0_b686(puVar1 + 0x1c,uVar2);
    FUN_1298_066e(puVar1 + *(int *)(puVar1 + 0x46),uVar2,param_2);
  }
  return;
}


