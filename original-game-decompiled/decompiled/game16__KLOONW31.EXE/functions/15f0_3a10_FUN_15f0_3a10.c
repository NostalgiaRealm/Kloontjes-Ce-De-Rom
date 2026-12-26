
/* ==== FUN_15f0_3a10 @ 15f0:3a10 ==== 
 * signature: undefined __stdcall16far FUN_15f0_3a10(long * param_1, uint param_2)
 * body: 15f0:3a10-15f0:3a80;15f0:3a82-15f0:3aad
 */

void __stdcall16far FUN_15f0_3a10(long *param_1,uint param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  uint local_8;
  uint *local_6;
  
  local_6 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,&local_8),'\x01',param_2,
                          (int *)*(undefined4 *)0xbcd6);
  uVar4 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_6 == (uint *)0x0) {
    FUN_14f0_013c();
    return;
  }
  lVar2 = *(long *)local_6;
  puVar3 = *(undefined4 **)((uint *)local_6 + 2);
  *(long *)local_6 = *param_1;
  *(long *)((uint *)local_6 + 2) = ((long *)param_1)[1];
  if (lVar2 == -6) {
    FUN_15f0_39d8(puVar3);
  }
  else if (lVar2 == 6) {
    FUN_10c8_0060((undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  }
  if (*param_1 == 6) {
    plVar1 = (long *)((int)*(undefined4 *)((long *)param_1)[1] + 4);
    *plVar1 = *plVar1 + 1;
  }
  return;
}


