
/* ==== FUN_15c0_65dc @ 15c0:65dc ==== 
 * signature: undefined __stdcall16far FUN_15c0_65dc(long * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15c0:65dc-15c0:673a
 */

/* WARNING: Removing unreachable block (ram,0x15c06657) */
/* WARNING: Removing unreachable block (ram,0x15c0665b) */

void __stdcall16far
FUN_15c0_65dc(long *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  
  *param_1 = (long)*(int *)param_3[2];
  param_1[1] = (long)*(int *)((int)param_3[2] + 2);
  param_1[2] = (long)*(int *)((int)param_3[2] + 4);
  param_1[3] = (long)*(int *)((int)param_3[2] + 6);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  *(uint *)(param_1 + 5) = -(uint)((*(byte *)((int)*param_3 + 0x14) & 0x80) != 0) & 4;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(uint *)(param_1 + 5) =
       *(uint *)(param_1 + 5) | -(uint)((*(byte *)((int)*param_3 + 0x14) & 0x40) != 0) & 8;
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0x16);
  iVar1 = 2 - (uint)((*(byte *)((int)*(undefined4 *)((int)param_3 + 0x1e) + 9) & 0x80) == 0);
  *(int *)(param_1 + 4) = iVar1;
  *(int *)((int)param_1 + 0x12) = iVar1 >> 0xf;
  *(char *)(param_1 + 10) = '\x01' - ((*(byte *)((int)*param_3 + 0x16) & 0x10) == 0);
  *(uint *)(param_1 + 9) = (uint)*(byte *)((int)*param_3 + 0x15);
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  FUN_15c0_6582(*(byte *)((int)*param_3 + 2),(undefined1 *)(param_1 + 7),param_2);
  FUN_15c0_6582(*(byte *)((int)*param_3 + 3),(undefined1 *)(param_1 + 8),param_2);
  return;
}


