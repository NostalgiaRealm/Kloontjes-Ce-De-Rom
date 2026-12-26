
/* ==== FUN_15d0_04ca @ 15d0:04ca ==== 
 * signature: int * __stdcall16far FUN_15d0_04ca(long param_1, undefined4 param_2)
 * body: 15d0:04ca-15d0:058e
 */

int * __stdcall16far FUN_15d0_04ca(long param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 uVar6;
  
  if (param_1 < 3) {
    param_1 = 3;
  }
  piVar4 = FUN_1178_0e00(1,0xac);
  uVar2 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar1 = (int *)piVar4;
  if (piVar4 != (int *)0x0) {
    FUN_1120_0bea(0xac,piVar4);
    puVar5 = FUN_1068_05e8(3,0x18);
    iVar3 = (int)((ulong)puVar5 >> 0x10);
    if (iVar3 != 0 || (uint *)puVar5 != (uint *)0x0) {
      *(undefined4 *)(piVar1 + 4) = param_2;
      *(long *)(piVar1 + 0xd) = param_1;
      piVar1[9] = (int)(uint *)puVar5;
      piVar1[10] = iVar3;
      uVar6 = FUN_1010_03d6((int *)0x0,0,puVar5);
      piVar1[0xb] = (int)uVar6;
      piVar1[0xc] = (int)((ulong)uVar6 >> 0x10);
      piVar1[0xf] = 1;
      (piVar1 + 7)[0] = 0;
      (piVar1 + 7)[1] = 0;
      *(undefined1 *)((int)piVar1 + 0x83) = 0;
      FUN_15d0_039a((int)piVar1,uVar2);
      FUN_15d0_027e((int)piVar1,uVar2);
      return piVar4;
    }
    FUN_1170_0052(piVar4);
  }
  return (int *)0x0;
}


