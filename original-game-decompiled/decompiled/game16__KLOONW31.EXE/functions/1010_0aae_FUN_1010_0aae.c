
/* ==== FUN_1010_0aae @ 1010:0aae ==== 
 * signature: undefined __stdcall16far FUN_1010_0aae(undefined4 param_1)
 * body: 1010:0aae-1010:0ac6;1010:0ac8-1010:0b02;1010:0b04-1010:0bd7
 */

void __stdcall16far FUN_1010_0aae(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  bool bVar3;
  ulong *puVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined2 local_8;
  undefined4 local_6;
  
  bVar9 = *(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  iVar7 = *(int *)(iVar6 + 0x5a) * 4;
  iVar1 = *(int *)(iVar7 + -0x868);
  uVar2 = *(undefined2 *)(iVar7 + -0x866);
  bVar3 = false;
  *(undefined2 *)(iVar1 + 0xe8) = 0;
  if (bVar9) {
    uVar5 = uVar2;
    puVar4 = (ulong *)FUN_1060_0590();
    local_6 = (ulong *)CONCAT22(uVar5,puVar4);
    if ((*(int *)(iVar1 + 0x1a) != 0) && (*(int *)&DAT_1628_039a == 0)) {
      bVar3 = true;
      local_8 = *(undefined2 *)(iVar1 + 0x1a);
      *(undefined2 *)(iVar1 + 0x1a) = 0;
    }
  }
  else {
    local_6 = (ulong *)*(undefined4 *)&DAT_1628_0f9c;
  }
  FUN_1010_0708(local_6,(ulong *)*(undefined4 *)(iVar6 + 0x18),
                (ulong *)*(undefined4 *)(iVar6 + 0x1c));
  FUN_1010_096a(local_6,CONCAT22(uVar2,iVar1));
  if (bVar3) {
    *(undefined2 *)(iVar1 + 0x1a) = local_8;
  }
  if (*(int *)(iVar1 + 0x136) != 0) {
    FUN_1168_0776(CONCAT22(*(undefined2 *)(iVar1 + 0x138),*(undefined2 *)(iVar1 + 0x13a)),local_6);
  }
  uVar8 = (undefined2)((ulong)local_6 >> 0x10);
  if ((bVar9) && ((*(int *)&DAT_1628_2aac != 0 || (*(int *)&DAT_1628_2aae != 0)))) {
    FUN_1360_0956((ulong *)local_6,uVar8);
  }
  iVar6 = FUN_1010_0666((ulong *)local_6,uVar8);
  if ((iVar6 == 1) && (*(int *)(iVar1 + 8) != *(int *)&DAT_1628_0f70)) {
    *(undefined2 *)(iVar1 + 0xe8) = 1;
  }
  if (bVar9) {
    FUN_1060_081e(local_6);
  }
  return;
}


