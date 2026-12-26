
/* ==== FUN_15c8_5f6c @ 15c8:5f6c ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_5f6c(long param_1, int param_2, undefined2 param_3, int * param_4, undefined2 param_5)
 * body: 15c8:5f6c-15c8:6012;15c8:6014-15c8:601b
 */

undefined2 __stdcall16far
FUN_15c8_5f6c(long param_1,int param_2,undefined2 param_3,int *param_4,undefined2 param_5)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  long *plVar5;
  long local_30 [10];
  int local_8;
  uint local_4;
  
  local_4 = (uint)(byte)local_4;
  iVar1 = *param_4;
  local_8 = param_4[1];
  uVar2 = *(uint *)(iVar1 + 0x3a) | *(uint *)(iVar1 + 0x38);
  if ((uVar2 == 0) && (uVar2 = *(uint *)(iVar1 + 0x3e) | *(uint *)(iVar1 + 0x3c), uVar2 == 0)) {
    puVar4 = (undefined4 *)FUN_15c0_e26a(param_2);
    local_4 = (uint)((ulong)puVar4 >> 0x10);
    FUN_1078_05da((long)*(int *)((undefined4 *)puVar4 + 2),*puVar4,local_30,unaff_SS);
    FUN_1080_0adc(param_1,0x4f4c4544,(long *)CONCAT22(unaff_SS,local_30));
    plVar5 = FUN_1410_067c(0,param_1,0x4f4c4544,(long *)CONCAT22(unaff_SS,local_30));
    uVar2 = (uint)((ulong)plVar5 >> 0x10);
    *(undefined2 *)(iVar1 + 0x3c) = (long *)plVar5;
    *(uint *)(iVar1 + 0x3e) = uVar2;
    uVar2 = uVar2 | *(uint *)(iVar1 + 0x3c);
    if (uVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)CONCAT31((uint3)(byte)(uVar2 >> 8),1);
    }
    return uVar3;
  }
  return (int)CONCAT31((uint3)(byte)(uVar2 >> 8),1);
}


