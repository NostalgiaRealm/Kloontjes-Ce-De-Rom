
/* ==== FUN_1378_0382 @ 1378:0382 ==== 
 * signature: undefined __stdcall16far FUN_1378_0382(ulong * param_1, char param_2, undefined4 param_3)
 * body: 1378:0382-1378:047a;1378:047c-1378:049a;1378:049c-1378:04aa;1378:04ac-1378:054b
 */

void __stdcall16far FUN_1378_0382(ulong *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  char cVar4;
  undefined2 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined2 unaff_SS;
  ulong *puVar13;
  int iVar14;
  uint *local_e;
  uint *local_a;
  int local_8;
  uint local_4;
  
  if (param_1 == (ulong *)0x0) {
    return;
  }
  if (*(int *)((int)*param_1 + 0x42) != 0) {
    return;
  }
  *(undefined4 *)&DAT_1628_2834 = param_1;
  FUN_10a0_03e6(1,(int *)param_1);
  FUN_10a0_01d2((undefined1 *)0x0,1,param_1);
  puVar13 = (ulong *)param_1;
  iVar14 = (int)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)*param_1 + 0x24) & 1) == 0) {
    FUN_1378_054c(1,puVar13,iVar14);
  }
  uVar5 = FUN_1128_0000((int)puVar13,iVar14);
  iVar1 = (int)*param_1;
  uVar2 = *(undefined2 *)((int)puVar13 + 2);
  if (*(long *)(iVar1 + 0x2a) == 0) {
    pcVar6 = (code *)0x1b7c;
    uVar10 = 0x1378;
  }
  else {
    pcVar6 = (code *)*(undefined2 *)(iVar1 + 0x2a);
    uVar10 = *(uint *)(iVar1 + 0x2c);
  }
  local_4 = uVar10;
  local_e = FUN_1378_1ece((int)param_3,(int)((ulong)param_3 >> 0x10),(long *)param_1);
  if ((uint *)*(int *)(iVar1 + 0x32) == local_e) {
    uVar7 = FUN_1010_03a0();
    uVar3 = *(uint *)(iVar1 + 0x2e);
    uVar11 = (uVar10 - *(int *)(iVar1 + 0x30)) - (uint)(uVar7 < *(uint *)(iVar1 + 0x2e));
    uVar10 = uVar11;
    uVar8 = FUN_1310_0ab4();
    if ((uVar11 <= uVar10) && ((uVar11 < uVar10 || (uVar7 - uVar3 < uVar8)))) {
      local_8 = 1;
      goto LAB_1378_0467;
    }
  }
  local_8 = 0;
LAB_1378_0467:
  if (local_8 == 0) {
    uVar9 = FUN_1010_03a0();
    *(undefined2 *)(iVar1 + 0x2e) = uVar9;
    *(uint *)(iVar1 + 0x30) = uVar10;
    *(undefined2 *)(iVar1 + 0x32) = local_e;
  }
  else {
    *(undefined4 *)(iVar1 + 0x2e) = 0;
  }
  local_a = local_e;
  if (param_2 != '\0') {
    if (*(int *)(iVar1 + 0x20) < (int)local_e) {
      local_a = (uint *)*(undefined2 *)(iVar1 + 0x20);
    }
    else {
      local_a = (uint *)*(undefined2 *)(iVar1 + 0x22);
    }
  }
  puVar12 = (uint *)((int)local_e + -1);
  FUN_1310_063e(1);
  do {
    if (local_e != puVar12) {
      FUN_1378_2512(local_8,(uint)local_e,(uint)local_a,(long *)param_1);
      puVar12 = local_e;
    }
    FUN_1028_090c((int *)CONCAT22(unaff_SS,&param_3));
    local_e = FUN_1378_1ece((int)param_3,(int)((ulong)param_3 >> 0x10),(long *)param_1);
    uVar10 = FUN_1310_099c();
  } while (((char)uVar10 != '\0') && (cVar4 = (*pcVar6)(), cVar4 != '\0'));
  FUN_1310_063e(0);
  FUN_1128_0050((byte)uVar5,(long)param_1);
  FUN_10a0_01d2((undefined1 *)0x0,0,param_1);
  FUN_10a0_03e6(0,(int *)param_1);
  if (0 < *(int *)((int)*param_1 + 0x3c)) {
    FUN_1378_2956(param_1);
  }
  return;
}


