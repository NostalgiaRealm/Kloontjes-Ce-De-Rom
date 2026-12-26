
/* ==== FUN_15c0_f1c4 @ 15c0:f1c4 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_f1c4(undefined4 * param_1, int * param_2)
 * body: 15c0:f1c4-15c0:f20e;15c0:f210-15c0:f216
 */

undefined2 __stdcall16far FUN_15c0_f1c4(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  
  puVar4 = FUN_15c0_f400('\0',(int *)param_2,(int)((ulong)param_2 >> 0x10));
  if ((param_1 != (undefined4 *)0x0) &&
     ((int)((ulong)puVar4 >> 0x10) != 0 || (uint *)puVar4 != (uint *)0x0)) {
    *param_1 = *(undefined4 *)((int)*(undefined4 *)puVar4 + 0x14);
    uVar3 = (undefined2)((ulong)*(undefined4 *)puVar4 >> 0x10);
    iVar2 = (int)*(undefined4 *)puVar4;
    uVar1 = *(uint *)(iVar2 + 0x16) | *(uint *)(iVar2 + 0x14);
    if (uVar1 != 0) {
      return (int)CONCAT31((uint3)(byte)(uVar1 >> 8),1);
    }
  }
  return 0;
}


