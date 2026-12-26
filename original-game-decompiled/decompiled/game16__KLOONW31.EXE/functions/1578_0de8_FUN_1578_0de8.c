
/* ==== FUN_1578_0de8 @ 1578:0de8 ==== 
 * signature: undefined __stdcall16far FUN_1578_0de8(int * param_1, undefined4 param_2)
 * body: 1578:0de8-1578:0e7e
 */

/* WARNING: Removing unreachable block (ram,0x15780e05) */

void __stdcall16far FUN_1578_0de8(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  piVar2 = (int *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(uint *)(iVar1 + 0x12) & 0x8000) == 0) {
    *param_1 = 0;
    piVar2[1] = 0;
  }
  else {
    piVar2[1] = *(int *)(iVar1 + 0x18);
    *param_1 = *(int *)(iVar1 + 0x1c);
  }
  piVar2[3] = *(int *)(iVar1 + 4) + piVar2[1];
  piVar2[2] = *(int *)(iVar1 + 8) + *param_1;
  return;
}


