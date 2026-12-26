
/* ==== FUN_15c8_61ec @ 15c8:61ec ==== 
 * signature: undefined __stdcall16far FUN_15c8_61ec(int param_1, undefined2 param_2)
 * body: 15c8:61ec-15c8:6263
 */

void __stdcall16far FUN_15c8_61ec(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)(param_1 + 0x3c));
  piVar3 = (int *)*(undefined4 *)(param_1 + 0x3c);
  puVar1 = (undefined2 *)*piVar3;
  iVar2 = ((int *)piVar3)[1];
  uVar4 = FUN_1148_1a6c(*puVar1);
  *puVar1 = uVar4;
  uVar4 = FUN_1148_1a6c(puVar1[1]);
  puVar1[1] = uVar4;
  uVar4 = FUN_1148_1a6c(puVar1[2]);
  puVar1[2] = uVar4;
  FUN_1010_0404();
  return;
}


