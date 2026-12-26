
/* ==== FUN_1368_0156 @ 1368:0156 ==== 
 * signature: undefined __stdcall16far FUN_1368_0156(undefined4 * param_1, undefined2 param_2)
 * body: 1368:0156-1368:0192
 */

void __stdcall16far FUN_1368_0156(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1628_2b18;
  if ((*(int *)(iVar1 + 6) < 0) && (*(long *)(iVar1 + 8) != 0)) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar1 + 8) >> 0x10);
    iVar1 = (int)*(undefined4 *)*(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 6) = *param_1;
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(param_1 + 1);
  }
  return;
}


