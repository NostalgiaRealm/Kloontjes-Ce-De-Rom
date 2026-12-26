
/* ==== FUN_1600_1686 @ 1600:1686 ==== 
 * signature: undefined __stdcall16far FUN_1600_1686(int * param_1)
 * body: 1600:1686-1600:177c
 */

void __stdcall16far FUN_1600_1686(int *param_1)

{
  undefined4 *puVar1;
  int extraout_DX;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int *local_6;
  
  local_6 = param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1600_15fc((int *)param_1,uVar4);
  if (((int *)param_1)[1] == 0) {
    uVar4 = (undefined2)((ulong)local_6 >> 0x10);
    iVar2 = extraout_DX;
    if ((char)((int *)local_6)[3] != '\0') {
      puVar1 = FUN_1010_0000(&local_12,((int *)local_6)[2],1);
      local_e = *puVar1;
      local_a = local_e;
      FUN_10c0_0000(local_e);
    }
    puVar1 = FUN_1010_0000(&local_16,((int *)local_6)[2],1);
    local_12 = *puVar1;
    local_e = local_12;
    puVar1 = (undefined4 *)FUN_1010_01b6(local_12);
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      uVar4 = (undefined2)((ulong)local_6 >> 0x10);
      piVar3 = (int *)local_6;
      *(undefined1 *)(piVar3 + 4) = *(undefined1 *)((int)puVar1 + 0xe);
      *(undefined1 *)((int)piVar3 + 9) = *(undefined1 *)((int)puVar1 + 0xf);
      *(undefined4 *)(piVar3 + 5) = puVar1[5];
      (piVar3 + 7)[0] = 0;
      (piVar3 + 7)[1] = 0;
      *(undefined4 *)(piVar3 + 9) = puVar1[4];
      *(undefined4 *)(piVar3 + 0xb) = puVar1[6];
      piVar3[0xd] = *(int *)(puVar1 + 7);
      *(undefined4 *)(piVar3 + 0xe) = *(undefined4 *)((int)puVar1 + 0x1e);
      *(undefined4 *)(piVar3 + 0x10) = *(undefined4 *)((int)puVar1 + 0x22);
      *(undefined4 *)(piVar3 + 0x16) = *(undefined4 *)((int)puVar1 + 0x2e);
      piVar3[0x18] = (uint)*(byte *)((int)puVar1 + 0x33);
      piVar3[0x19] = *(int *)((int)puVar1 + 0x36);
      *(undefined4 *)(piVar3 + 0x1a) = *puVar1;
    }
  }
  return;
}


