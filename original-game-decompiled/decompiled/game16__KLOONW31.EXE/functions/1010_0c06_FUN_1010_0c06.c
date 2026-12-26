
/* ==== FUN_1010_0c06 @ 1010:0c06 ==== 
 * signature: undefined __stdcall16far FUN_1010_0c06(undefined2 * param_1, undefined2 * param_2, undefined4 param_3)
 * body: 1010:0c06-1010:0c3e
 */

void __stdcall16far FUN_1010_0c06(undefined2 *param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  puVar2 = (undefined2 *)*(undefined4 *)(iVar3 + 0x40);
  uVar1 = ((undefined2 *)puVar2)[1];
  *param_2 = *puVar2;
  ((undefined2 *)param_2)[1] = uVar1;
  uVar1 = *(undefined2 *)(iVar3 + 0x46);
  *param_1 = *(undefined2 *)(iVar3 + 0x44);
  ((undefined2 *)param_1)[1] = uVar1;
  return;
}


