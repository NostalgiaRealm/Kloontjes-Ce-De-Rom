
/* ==== FUN_1068_033c @ 1068:033c ==== 
 * signature: undefined __stdcall16far FUN_1068_033c(byte * param_1, undefined2 param_2)
 * body: 1068:033c-1068:03a0
 */

void __stdcall16far FUN_1068_033c(byte *param_1,undefined2 param_2)

{
  long *plVar1;
  byte *pbVar2;
  int iVar3;
  uint *puVar4;
  
  if (*(long *)param_1 == 6) {
    plVar1 = (long *)((int)**(undefined4 **)(param_1 + 4) + 4);
    *plVar1 = *plVar1 + 1;
    return;
  }
  if ((1 << (*param_1 & 0x1f) & 0x262U) != 0) {
    puVar4 = FUN_1098_0000(1,*(undefined4 **)(param_1 + 4));
    iVar3 = (int)((ulong)puVar4 >> 0x10);
    *(uint **)(param_1 + 4) = (uint *)puVar4;
    *(int *)(param_1 + 6) = iVar3;
    if (iVar3 == 0 && *(int *)(param_1 + 4) == 0) {
      pbVar2 = param_1;
      pbVar2[0] = 2;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      FUN_14f0_013c();
    }
  }
  return;
}


