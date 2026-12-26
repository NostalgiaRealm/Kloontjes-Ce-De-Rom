
/* ==== FUN_1340_0fb8 @ 1340:0fb8 ==== 
 * signature: undefined __stdcall16far FUN_1340_0fb8(undefined2 param_1, undefined4 param_2)
 * body: 1340:0fb8-1340:101d
 */

void __stdcall16far FUN_1340_0fb8(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  uVar1 = *(undefined2 *)(iVar3 + 0x38);
  *(undefined2 *)(iVar3 + 0x38) = param_1;
  if (*(int *)(iVar3 + 0x20) == 1) {
    uVar2 = 0x108;
  }
  else if (*(int *)(iVar3 + 0x20) < 5) {
    uVar2 = 0x208;
  }
  else if (*(int *)(iVar3 + 0x20) == 8) {
    uVar2 = 0x408;
  }
  else {
    uVar2 = 0x808;
  }
  FUN_1340_3500(uVar2);
  *(undefined2 *)(iVar3 + 0x38) = uVar1;
  return;
}


