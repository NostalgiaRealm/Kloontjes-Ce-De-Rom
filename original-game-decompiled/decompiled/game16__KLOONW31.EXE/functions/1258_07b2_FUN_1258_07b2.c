
/* ==== FUN_1258_07b2 @ 1258:07b2 ==== 
 * signature: undefined __cdecl16far FUN_1258_07b2(void)
 * body: 1258:07b2-1258:09af
 */

void __cdecl16far FUN_1258_07b2(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 in_DX;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  uint *puVar5;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar1 = DAT_1628_1fba;
  *(undefined2 *)0x794c = 0;
  *(undefined2 *)0x794a = 0;
  uVar1 = FUN_1010_03a0();
  local_6 = CONCAT22(in_DX,uVar1);
  puVar2 = FUN_1010_0024(&local_e,0);
  local_a = *puVar2;
  *(undefined4 *)0xea00 = local_a;
  if (*(long *)((int)(undefined4 *)DAT_1628_2592 + 0x96) == 0) {
    puVar5 = FUN_11d8_0bba(0);
    uVar1 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    puVar2 = (undefined4 *)DAT_1628_2592;
    *(undefined2 *)((int)puVar2 + 0x96) = (uint *)puVar5;
    *(int *)(puVar2 + 0x26) = (int)((ulong)puVar5 >> 0x10);
  }
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7eb) = 0;
  *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x1fb) = 0;
  *(undefined2 *)((int)(undefined4 *)DAT_1628_2592 + 0x7c2) = 0;
  *(undefined2 *)((undefined4 *)DAT_1628_2592 + 0x1f0) = 0;
  *(undefined2 *)((int)(undefined4 *)DAT_1628_2592 + 0x7b2) = 0;
  *(undefined2 *)((undefined4 *)DAT_1628_2592 + 0x1ed) = 0;
  *(undefined2 *)((undefined4 *)DAT_1628_2592 + 0x23) = 0;
  *(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x8e) = local_6;
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7df) = 0;
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7de) = 0;
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7dd) = 0;
  *(undefined2 *)((undefined4 *)DAT_1628_2592 + 0x29) = 0;
  *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x1f6) = 0;
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7e9) = 0;
  *(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0xb6) = local_6;
  *(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0xae) = local_6;
  *(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0xb2) = 0x2a30;
  *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x1fa) = 1;
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7e7) = 1;
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7e6) = 0;
  *(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0xaa) = 0;
  *(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0xa6) = 0;
  *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x1f9) = 0;
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7db) = 0;
  *(undefined2 *)((int)(undefined4 *)DAT_1628_2592 + 0xa2) = 0xffff;
  uVar1 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  puVar2 = (undefined4 *)DAT_1628_2592;
  *(undefined2 *)(puVar2 + 499) = 0;
  *(undefined2 *)((int)puVar2 + 0x7ca) = 0;
  uVar1 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  puVar2 = (undefined4 *)DAT_1628_2592;
  *(undefined2 *)(puVar2 + 500) = 0;
  *(undefined2 *)((int)puVar2 + 0x7ce) = 0;
  uVar1 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  puVar2 = (undefined4 *)DAT_1628_2592;
  *(undefined2 *)(puVar2 + 0x1f5) = 0;
  *(undefined2 *)((int)puVar2 + 0x7d2) = 0;
  iVar4 = 1;
  *(undefined2 *)((int)(undefined4 *)DAT_1628_2592 + 0x7d6) = 0;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
    iVar3 = 0x18;
    do {
      FUN_1258_09b0(*(long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar3 + 8) * 0x168 +
                              *DAT_1628_0bea + -0x144));
      iVar3 = iVar3 + 0x18;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
  }
  return;
}


