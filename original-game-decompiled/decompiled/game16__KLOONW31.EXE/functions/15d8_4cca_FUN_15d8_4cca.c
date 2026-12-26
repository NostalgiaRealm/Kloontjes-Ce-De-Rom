
/* ==== FUN_15d8_4cca @ 15d8:4cca ==== 
 * signature: undefined __stdcall16far FUN_15d8_4cca(undefined4 * param_1)
 * body: 15d8:4cca-15d8:4d10
 */

void __stdcall16far FUN_15d8_4cca(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  puVar1 = (undefined2 *)*(int *)(iVar2 + 0x7e);
  iVar2 = *(int *)(iVar2 + 0x80);
  if (iVar2 != 0 || puVar1 != (undefined2 *)0x0) {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(iVar2,puVar1));
    FUN_15d8_2e8c('\0',0,0,param_1);
  }
  *(undefined4 *)((int)*param_1 + 0x74) = 0;
  return;
}


