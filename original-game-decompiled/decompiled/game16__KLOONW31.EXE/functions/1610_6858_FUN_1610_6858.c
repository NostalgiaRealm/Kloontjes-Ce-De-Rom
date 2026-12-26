
/* ==== FUN_1610_6858 @ 1610:6858 ==== 
 * signature: undefined __stdcall16far FUN_1610_6858(long * param_1, uint * param_2)
 * body: 1610:6858-1610:68dc;1610:68de-1610:68eb
 */

void __stdcall16far FUN_1610_6858(long *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
  iVar1 = (int)*DAT_1628_2872;
  puVar2 = (uint *)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(char *)(iVar1 + 0x3e) != '\0') {
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x10);
    puVar2[2] = *(uint *)(iVar1 + 0x14);
    *param_1 = *(long *)((int)*DAT_1628_2872 + 0x16);
    return;
  }
  FUN_1610_68ec(param_1,puVar2,uVar4);
  if (*param_1 == 0) {
    *(undefined1 *)((int)*DAT_1628_2872 + 0x3e) = 1;
    uVar3 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
    iVar1 = (int)*DAT_1628_2872;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)param_2;
    *(uint *)(iVar1 + 0x14) = puVar2[2];
    return;
  }
  *param_1 = 5;
  return;
}


