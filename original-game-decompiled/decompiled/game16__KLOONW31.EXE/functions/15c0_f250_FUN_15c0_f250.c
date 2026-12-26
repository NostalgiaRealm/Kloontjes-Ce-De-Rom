
/* ==== FUN_15c0_f250 @ 15c0:f250 ==== 
 * signature: uint __stdcall16far FUN_15c0_f250(int param_1, int param_2, int * param_3)
 * body: 15c0:f250-15c0:f2a6;15c0:f2a8-15c0:f2b5
 */

uint __stdcall16far FUN_15c0_f250(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  puVar3 = FUN_15c0_f400(param_2 != 0 || param_1 != 0,(int *)param_3,(int)((ulong)param_3 >> 0x10));
  if (puVar3 != (uint *)0x0) {
    FUN_1600_dc2e((int *)((int)*(undefined4 *)puVar3 + 0x1c),
                  (int)((ulong)*(undefined4 *)puVar3 >> 0x10));
    uVar2 = (undefined2)((ulong)*(undefined4 *)puVar3 >> 0x10);
    iVar1 = (int)*(undefined4 *)puVar3;
    *(int *)(iVar1 + 0x1c) = param_1;
    *(int *)(iVar1 + 0x1e) = param_2;
    return (uint)CONCAT31((uint3)(byte)((uint)param_2 >> 8),1);
  }
  return (uint)(param_2 == 0 && param_1 == 0);
}


