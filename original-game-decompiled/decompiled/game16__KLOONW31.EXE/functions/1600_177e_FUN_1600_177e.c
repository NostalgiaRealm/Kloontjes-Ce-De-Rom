
/* ==== FUN_1600_177e @ 1600:177e ==== 
 * signature: undefined __stdcall16far FUN_1600_177e(int * param_1)
 * body: 1600:177e-1600:17b4;1600:17b6-1600:18b4
 */

void __stdcall16far FUN_1600_177e(int *param_1)

{
  undefined2 extraout_DX;
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int *piVar3;
  undefined2 uVar4;
  undefined4 local_56 [16];
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 *local_a;
  
  piVar3 = (int *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1600_15fc(piVar3,uVar4);
  if (piVar3[1] == 0) {
    if (piVar3[2] == -1000) {
      _local_a = (undefined4 *)CONCAT22(unaff_SS,local_56);
    }
    else {
      uVar2 = extraout_DX;
      puVar1 = FUN_1010_0000(&local_16,piVar3[2],1);
      local_12 = *puVar1;
      local_e = local_12;
      puVar1 = (undefined4 *)FUN_1010_01b6(local_12);
      _local_a = (undefined4 *)CONCAT22(uVar2,puVar1);
    }
    if (_local_a != (undefined4 *)0x0) {
      uVar2 = (undefined2)((ulong)_local_a >> 0x10);
      puVar1 = (undefined4 *)_local_a;
      *(undefined1 *)((int)puVar1 + 0xe) = (char)piVar3[4];
      *(undefined1 *)((int)puVar1 + 0xf) = *(undefined1 *)((int)piVar3 + 9);
      *(byte *)(puVar1 + 3) = *(byte *)(puVar1 + 3) | 0xc;
      puVar1[4] = *(undefined4 *)(piVar3 + 9);
      puVar1[5] = *(undefined4 *)(piVar3 + 5);
      puVar1[6] = *(undefined4 *)(piVar3 + 0xb);
      *(int *)(puVar1 + 7) = piVar3[0xd];
      *(undefined4 *)((int)puVar1 + 0x1e) = *(undefined4 *)(piVar3 + 0xe);
      *(undefined4 *)((int)puVar1 + 0x22) = *(undefined4 *)(piVar3 + 0x10);
      *(undefined4 *)((int)puVar1 + 0x2e) = *(undefined4 *)(piVar3 + 0x16);
      *(undefined1 *)((int)puVar1 + 0x33) = (char)piVar3[0x18];
      *(int *)((int)puVar1 + 0x36) = piVar3[0x19];
      *_local_a = *(undefined4 *)(piVar3 + 0x1a);
      if (piVar3[2] == -1000) {
        FUN_13e0_07da(0xf,_local_a);
      }
    }
  }
  return;
}


