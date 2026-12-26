
/* ==== FUN_12a0_0926 @ 12a0:0926 ==== 
 * signature: uint * __stdcall16far FUN_12a0_0926(undefined2 param_1, long param_2)
 * body: 12a0:0926-12a0:0a10
 */

uint * __stdcall16far FUN_12a0_0926(undefined2 param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint *puVar7;
  uint *puVar8;
  
  puVar8 = (uint *)&UINT_1628_1628;
  puVar7 = FUN_1138_0044(0x3e);
  iVar2 = (int)((ulong)puVar7 >> 0x10);
  if (iVar2 != 0 || (uint *)puVar7 != (uint *)0x0) {
    plVar1 = (long *)*(undefined4 *)0x2a90;
    if (*plVar1 == 0) {
      *(uint **)plVar1 = (uint *)puVar7;
      *(int *)((int)(long *)plVar1 + 2) = iVar2;
      *(uint **)*(undefined4 *)&DAT_1628_2a8c = puVar7;
      *(undefined4 *)*(undefined4 *)&DAT_1628_2a10 = *(undefined4 *)*(undefined4 *)&DAT_1628_2a8c;
    }
    else {
      *(long *)((int)*(undefined4 *)puVar7 + 0x1e) = *plVar1;
    }
    iVar3 = (int)((ulong)param_2 >> 0x10);
    FUN_1298_0b5c((undefined4 *)puVar7,CONCAT22((int)param_2,param_1),iVar3);
    uVar6 = 0x1778;
    iVar2 = GETDC((undefined2 *)&DAT_1628_1298,*(undefined2 *)&DAT_1628_2bf6,puVar8);
    if (param_2 < 0) {
      uVar6 = 0x1778;
      iVar3 = CREATECOMPATIBLEDC(0x1778,iVar2);
      uVar5 = (undefined2)((ulong)*(undefined4 *)puVar7 >> 0x10);
      iVar4 = (int)*(undefined4 *)puVar7;
      *(int *)(iVar4 + 0x3a) = iVar3;
      *(undefined2 *)(iVar4 + 0x3c) = 0;
      if (iVar3 != 0) {
        iVar3 = iVar2;
        iVar4 = CREATECOMPATIBLEBITMAP(0x1778,0x10,0x10);
        uVar6 = 0x1060;
        FUN_1060_0864(iVar4,iVar3);
      }
    }
    else {
      iVar4 = iVar2;
      if (iVar3 != 0) {
        iVar4 = 0;
      }
      uVar5 = (undefined2)((ulong)*(undefined4 *)puVar7 >> 0x10);
      iVar3 = (int)*(undefined4 *)puVar7;
      *(int *)(iVar3 + 0x3a) = iVar4;
      *(undefined2 *)(iVar3 + 0x3c) = 0;
    }
    RELEASEDC(uVar6,iVar2);
  }
  return puVar7;
}


