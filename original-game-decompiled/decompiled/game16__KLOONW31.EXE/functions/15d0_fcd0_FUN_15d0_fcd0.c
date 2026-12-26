
/* ==== FUN_15d0_fcd0 @ 15d0:fcd0 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_fcd0(undefined4 param_1)
 * body: 15d0:fcd0-15d0:fd0c;15d0:fd0e-15d0:fd13
 */

undefined2 __stdcall16far FUN_15d0_fcd0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((((*(long *)(iVar1 + 0x2c) != 0) && (*(long *)(iVar1 + 0x30) != 0)) &&
      (*(long *)(iVar1 + 0x48) != 0)) &&
     (((0 < *(long *)(iVar1 + 0x4c) && (*(long *)(iVar1 + 0x4c) < 3)) &&
      (*(long *)(iVar1 + 0x50) != 0)))) {
    return 1;
  }
  return 0;
}


