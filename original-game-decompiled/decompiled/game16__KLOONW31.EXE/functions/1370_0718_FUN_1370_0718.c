
/* ==== FUN_1370_0718 @ 1370:0718 ==== 
 * signature: undefined __stdcall16far FUN_1370_0718(int param_1, undefined2 param_2)
 * body: 1370:0718-1370:075c
 */

void __stdcall16far FUN_1370_0718(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 2) != -1) {
    uVar3 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
    iVar2 = (int)DAT_1628_0fce;
    uVar1 = *(byte *)(*(int *)(param_1 + 2) + *(int *)(iVar2 + 0x1aa) + *(int *)(iVar2 + 0x1b0)) + 1
    ;
    bVar4 = CARRY2(DAT_1628_27fc,uVar1);
    DAT_1628_27fc = DAT_1628_27fc + uVar1;
    DAT_1628_27fe = DAT_1628_27fe + (uint)bVar4;
  }
  return;
}


