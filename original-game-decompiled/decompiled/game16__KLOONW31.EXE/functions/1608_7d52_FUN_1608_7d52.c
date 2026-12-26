
/* ==== FUN_1608_7d52 @ 1608:7d52 ==== 
 * signature: undefined __stdcall16far FUN_1608_7d52(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6)
 * body: 1608:7d52-1608:7db6;1608:7db8-1608:7f25
 */

void __stdcall16far
FUN_1608_7d52(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  ulong local_18;
  undefined2 local_10 [3];
  undefined2 local_a;
  undefined4 *local_8;
  undefined2 uStack_6;
  char local_3;
  
  local_a = param_2;
  if (*(char *)(param_5 + 0x5f2b) == '\0') {
    local_8 = (undefined4 *)(param_5 + 0x90);
  }
  else {
    local_8 = (undefined4 *)(param_5 + 0x1020);
  }
  uStack_6 = param_6;
  *param_1 = 4;
  if (*(char *)(local_8 + 1) < '\x01') {
    uVar4 = *(undefined2 *)0xe264;
    uVar5 = *(undefined2 *)0xe266;
  }
  else {
    puVar3 = (undefined4 *)FUN_1018_0674(local_10,(undefined4 *)CONCAT22(param_6,local_8));
    uVar4 = (undefined2)*puVar3;
    uVar5 = *(undefined2 *)((int)puVar3 + 2);
  }
  *(undefined2 *)(param_1 + 1) = uVar4;
  *(undefined2 *)((int)param_1 + 6) = uVar5;
  *(uint *)(param_1 + 2) = (uint)*(byte *)((int)local_8 + 0xf);
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[3] = local_8[4];
  local_3 = *(char *)((int)local_8 + 5);
  local_18 = (ulong)(int)local_3;
  bVar2 = FUN_1050_1830(6,(long)(int)local_3);
  if (bVar2) {
    bVar2 = FUN_1050_1830(5,local_18);
    iVar6 = (-(uint)!bVar2 & 1) + 1;
  }
  else {
    iVar6 = 0;
  }
  *(int *)(param_1 + 4) = iVar6;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  cVar1 = *(char *)(local_8 + 1);
  *(int *)(param_1 + 5) = (int)cVar1;
  *(int *)((int)param_1 + 0x16) = (int)cVar1 >> 0xf;
  param_1[6] = (long)*(int *)(local_8 + 2);
  param_1[7] = (long)*(int *)((int)local_8 + 10);
  cVar1 = *(char *)((int)local_8 + 0xd);
  *(int *)(param_1 + 8) = (int)cVar1;
  *(int *)((int)param_1 + 0x22) = (int)cVar1 >> 0xf;
  cVar1 = *(char *)(local_8 + 3);
  *(int *)(param_1 + 9) = (int)cVar1;
  *(int *)((int)param_1 + 0x26) = (int)cVar1 >> 0xf;
  cVar1 = *(char *)((int)local_8 + 6);
  *(int *)(param_1 + 10) = (int)cVar1;
  *(int *)((int)param_1 + 0x2a) = (int)cVar1 >> 0xf;
  cVar1 = *(char *)((int)local_8 + 7);
  *(int *)(param_1 + 0xb) = (int)cVar1;
  *(int *)((int)param_1 + 0x2e) = (int)cVar1 >> 0xf;
  bVar2 = FUN_1050_1830(7,local_18);
  *(char *)(param_1 + 0xc) = '\x01' - !bVar2;
  bVar2 = FUN_1050_1830(4,local_18);
  *(char *)((int)param_1 + 0x31) = '\x01' - !bVar2;
  bVar2 = FUN_1050_1830(2,local_18);
  *(char *)((int)param_1 + 0x32) = '\x01' - !bVar2;
  bVar2 = FUN_1050_1830(3,local_18);
  *(char *)((int)param_1 + 0x33) = '\x01' - !bVar2;
  return;
}


