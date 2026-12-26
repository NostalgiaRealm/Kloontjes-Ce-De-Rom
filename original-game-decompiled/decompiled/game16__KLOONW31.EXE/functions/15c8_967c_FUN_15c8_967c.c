
/* ==== FUN_15c8_967c @ 15c8:967c ==== 
 * signature: uint __stdcall16far FUN_15c8_967c(undefined1 param_1, int param_2, long * param_3, undefined2 param_4)
 * body: 15c8:967c-15c8:96da;15c8:96dc-15c8:96eb
 */

uint __stdcall16far FUN_15c8_967c(undefined1 param_1,int param_2,long *param_3,undefined2 param_4)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = FUN_11d8_0bba(1);
  *(uint **)param_3 = (uint *)puVar2;
  *(undefined2 *)((int)param_3 + 2) = (int)((ulong)puVar2 >> 0x10);
  puVar2 = FUN_12c0_04fc((long)param_2);
  *(uint **)(param_3 + 1) = (uint *)puVar2;
  *(undefined2 *)((int)param_3 + 6) = (int)((ulong)puVar2 >> 0x10);
  if ((*param_3 != 0) && (param_3[1] != 0)) {
    param_3[2] = 0;
    *(undefined2 *)(param_3 + 3) = 0;
    *(undefined2 *)((int)param_3 + 0xe) = 0;
    *(undefined1 *)(param_3 + 4) = param_1;
    return 1;
  }
  uVar1 = FUN_15c8_9648(param_3,param_4);
  return uVar1 & 0xff00;
}


