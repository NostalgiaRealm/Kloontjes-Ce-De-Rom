
/* ==== FUN_1380_1242 @ 1380:1242 ==== 
 * signature: undefined __stdcall16far FUN_1380_1242(undefined4 param_1)
 * body: 1380:1242-1380:12d2
 */

void __stdcall16far FUN_1380_1242(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar3 = ISICONIC();
  if (iVar3 != 0) {
    *(undefined4 *)((int)param_1 + 0xe) = 0x12e01f4;
    return;
  }
  uVar4 = FUN_1380_11ec(0,0,0);
  *(uint *)((int)param_1 + 0x12) = *(uint *)((int)param_1 + 0x12) | (uint)uVar4;
  *(uint *)((int)param_1 + 0x14) = *(uint *)((int)param_1 + 0x14) | (uint)((ulong)uVar4 >> 0x10);
  piVar2 = (int *)*DAT_1628_2aa0;
  uVar4 = *(undefined4 *)(*piVar2 + 2);
  uVar1 = *(undefined4 *)(*piVar2 + 6);
  local_4 = (int)((ulong)uVar1 >> 0x10);
  local_8 = (int)((ulong)uVar4 >> 0x10);
  if ((local_4 - local_8 < *(int *)((int)param_1 + 0xe)) ||
     (local_6 = (int)uVar1, local_a = (int)uVar4, local_6 - local_a < *(int *)((int)param_1 + 0x10))
     ) {
    *(undefined2 *)((int)param_1 + 10) = 0x8000;
    *(undefined2 *)((int)param_1 + 0xc) = 0x8000;
    *(undefined2 *)((int)param_1 + 0xe) = 0x8000;
    *(undefined2 *)((int)param_1 + 0x10) = 0x8000;
  }
  return;
}


