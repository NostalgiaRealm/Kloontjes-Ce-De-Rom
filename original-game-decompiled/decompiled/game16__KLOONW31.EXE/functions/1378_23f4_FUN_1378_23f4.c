
/* ==== FUN_1378_23f4 @ 1378:23f4 ==== 
 * signature: undefined __stdcall16far FUN_1378_23f4(char param_1, ulong * param_2)
 * body: 1378:23f4-1378:24ce;1378:24d0-1378:2510
 */

void __stdcall16far FUN_1378_23f4(char param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint *puVar7;
  int local_10;
  int iStack_e;
  int local_c;
  int local_a [3];
  uint local_4;
  
  uVar6 = (undefined2)(*param_2 >> 0x10);
  iVar4 = (int)*param_2;
  uVar1 = *(uint *)(iVar4 + 0x20);
  uVar2 = *(uint *)(iVar4 + 0x22);
  local_a[1] = 0xfffe;
  iVar4 = (int)((ulong)param_2 >> 0x10);
  if (param_1 == '\x1c') {
    if (DAT_1628_0634 == 0) {
      puVar3 = (uint *)(uVar1 - 1);
      if ((int)puVar3 < 0) {
        puVar3 = (uint *)0x0;
      }
    }
    else {
      puVar3 = (uint *)FUN_10a8_02e8(uVar1,param_2);
    }
  }
  else if (param_1 == '\x1d') {
    if (DAT_1628_0634 == 0) {
      puVar3 = (uint *)*(uint *)((int)*param_2 + 0x3c);
      if ((int)(uVar2 + 1) < (int)puVar3) {
        puVar3 = (uint *)(uVar2 + 1);
      }
    }
    else {
      puVar7 = (uint *)FUN_10a8_036e(uVar2,(ulong *)param_2,iVar4);
      puVar3 = (uint *)puVar7;
    }
  }
  else {
    if (param_1 == '\x1e') {
      iVar5 = -2;
      local_4 = uVar1;
    }
    else {
      if (param_1 != '\x1f') {
        return;
      }
      iVar5 = 2;
      local_a[2] = uVar2;
      local_4 = uVar2;
    }
    FUN_10a0_03e6(1,(int *)param_2);
    FUN_10a0_01d2((undefined1 *)0x0,1,param_2);
    FUN_1378_20fa((int *)CONCAT22(unaff_SS,local_a),(int *)CONCAT22(unaff_SS,&local_c),
                  (int *)CONCAT22(unaff_SS,&local_10),(int *)CONCAT22(unaff_SS,&iStack_e),local_4,
                  (long *)param_2);
    if (0 < iVar5) {
      iVar5 = local_a[0] + iVar5;
    }
    local_10 = local_10 + iVar5;
    puVar3 = FUN_1378_1ece(local_10,iStack_e,(long *)param_2);
    FUN_10a0_01d2((undefined1 *)0x0,0,param_2);
    FUN_10a0_03e6(0,(int *)param_2);
  }
  FUN_10a8_0038((ulong *)param_2,iVar4,(long)(int)puVar3,(long)(int)puVar3);
  return;
}


