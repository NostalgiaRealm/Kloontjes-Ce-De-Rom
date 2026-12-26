
/* ==== FUN_1278_01dc @ 1278:01dc ==== 
 * signature: int __stdcall16far FUN_1278_01dc(int * param_1)
 * body: 1278:01dc-1278:0340;1278:0342-1278:0388
 */

int __stdcall16far FUN_1278_01dc(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_40 [3];
  undefined2 local_32;
  int local_e;
  int local_c;
  int local_a;
  int iStack_8;
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  local_c = *(int *)(iVar4 + 8);
  local_e = *(int *)(iVar4 + 6);
  _local_a = CONCAT22(local_c,local_e);
  uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 2);
  uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
  iVar4 = (int)uVar2;
  local_c = local_c - *(int *)(iVar4 + 8);
  local_e = local_e - *(int *)(iVar4 + 6);
  local_4 = CONCAT11(*(undefined1 *)(undefined2 *)&DAT_1628_0f72,(undefined1)local_4);
  *(undefined2 *)&DAT_1628_0f72 = 0;
  *(byte *)*(undefined4 *)&DAT_1628_0f7e = *(byte *)*(undefined4 *)&DAT_1628_0f7e & 0x7f;
  if (*(int *)0xf74 == 0) {
    puVar3 = *(undefined4 **)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 2);
    uVar7 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar5 = (undefined4 *)puVar3;
    if (*(int *)((int)puVar5 + 2) != 0) {
      puVar6 = local_40;
      for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        puVar3 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = *puVar3;
      }
      *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
      local_32 = 0;
      if (local_4._1_1_ != '\0') {
        FUN_1368_07a4();
        FUN_10a0_0192();
      }
      puVar3 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 2);
      uVar7 = *(undefined2 *)((int)(undefined4 *)puVar3 + 2);
      iVar4 = (int)*puVar3;
      if (((*(long *)(iVar4 + 0x40) == 0) ||
          (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x40) + 0xe) != 1)) ||
         (*(int *)(iVar4 + 0x20) != 1)) {
        local_4 = 2;
      }
      else {
        local_4 = 0x100;
      }
      FUN_1340_3500(local_4 | 1);
    }
    if (((*(int *)((int)*(undefined4 *)param_1 + 0xe) != -0x4000) ||
        ((*(byte *)((int)*(undefined4 *)param_1 + 0x32) & 0x20) == 0)) ||
       (*(int *)((int)*(undefined4 *)param_1 + 0x34) == 0)) {
      iVar4 = FUN_1328_0cba(param_1);
      goto LAB_1278_034d;
    }
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 2) = param_1;
    *(undefined2 *)&DAT_1628_0f82 = *(undefined2 *)((int)*(undefined4 *)param_1 + 0x34);
    *(undefined2 *)&DAT_1628_0f72 = 1;
    *(byte *)*(undefined4 *)&DAT_1628_0f7e = *(byte *)*(undefined4 *)&DAT_1628_0f7e | 0x80;
  }
  else {
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 2) = param_1;
  }
  iVar4 = 1;
LAB_1278_034d:
  if ((local_c != 0) || (local_e != 0)) {
    FUN_1278_0188((int)_local_a,(int)((ulong)_local_a >> 0x10));
    if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x130) != 0) {
      FUN_1340_1354();
    }
    FUN_1278_007c(0,0);
  }
  FUN_1010_04f2();
  return iVar4;
}


