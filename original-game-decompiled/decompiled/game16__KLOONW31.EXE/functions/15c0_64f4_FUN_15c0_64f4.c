
/* ==== FUN_15c0_64f4 @ 15c0:64f4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_64f4(uint * param_1, int param_2, undefined2 param_3)
 * body: 15c0:64f4-15c0:6541
 */

void __stdcall16far FUN_15c0_64f4(uint *param_1,int param_2,undefined2 param_3)

{
  long lVar1;
  uint *puVar2;
  undefined2 uVar3;
  
  lVar1 = *(long *)(param_2 + 0x10);
  puVar2 = (uint *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (lVar1 != 0) {
    *param_1 = (uint)(*(char *)((int)lVar1 + 0x5f31) != '\0');
    puVar2[1] = 0;
  }
  puVar2[2] = (uint)(*(char *)0x4638 != '\0');
  puVar2[3] = 0;
  return;
}


