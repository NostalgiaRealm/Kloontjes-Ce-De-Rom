
/* ==== FUN_15d0_46aa @ 15d0:46aa ==== 
 * signature: ulong __stdcall16far FUN_15d0_46aa(undefined4 param_1)
 * body: 15d0:46aa-15d0:46ec;15d0:46ee-15d0:46fc;15d0:46fe-15d0:4702;15d0:4704-15d0:4711
 */

ulong __stdcall16far FUN_15d0_46aa(undefined4 param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  lVar1 = (ulong)*(uint *)(iVar4 + 0xc) * (ulong)*(uint *)(iVar4 + 0xe);
  uVar3 = (uint)((ulong)lVar1 >> 0x10);
  iVar2 = (int)lVar1;
  iVar4 = *(int *)(iVar4 + 4);
  if (iVar2 == 0x18) {
    iVar4 = (iVar4 + 1) * 3;
  }
  else {
    if ((iVar2 == 0x10) || (iVar2 == 0xf)) {
      iVar4 = iVar4 * 2;
    }
    else if (iVar2 == 1) {
      uVar3 = iVar4 + 7 >> 0xf & 7;
      iVar4 = (int)(iVar4 + 7 + uVar3) >> 3;
    }
    else {
      if (iVar2 != 4) {
        iVar4 = iVar4 + 3;
        goto LAB_15d0_470b;
      }
      uVar3 = iVar4 + 1 >> 0xf;
      iVar4 = (iVar4 + 1) / 2;
    }
    iVar4 = iVar4 + 3;
  }
LAB_15d0_470b:
  return CONCAT22(uVar3,iVar4) & 0xfffffffc;
}


