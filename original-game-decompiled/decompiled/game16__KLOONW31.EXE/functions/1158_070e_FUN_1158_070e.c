
/* ==== FUN_1158_070e @ 1158:070e ==== 
 * signature: undefined __stdcall16far FUN_1158_070e(undefined4 * param_1, undefined2 param_2)
 * body: 1158:070e-1158:074f
 */

void __stdcall16far FUN_1158_070e(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  if ((*(int *)(iVar3 + 6) < 0) && (*(long *)(iVar3 + 8) != 0)) {
    puVar2 = (undefined2 *)*(undefined4 *)(iVar3 + 8);
    puVar1 = (undefined4 *)*puVar2;
    uVar4 = ((undefined2 *)puVar2)[1];
    *puVar1 = *param_1;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  }
  return;
}


