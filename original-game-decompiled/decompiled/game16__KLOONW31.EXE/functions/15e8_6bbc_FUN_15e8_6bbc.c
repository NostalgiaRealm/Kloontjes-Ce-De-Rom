
/* ==== FUN_15e8_6bbc @ 15e8:6bbc ==== 
 * signature: undefined __cdecl16far FUN_15e8_6bbc(void)
 * body: 15e8:6bbc-15e8:6e76
 */

void __cdecl16far FUN_15e8_6bbc(void)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_4a;
  undefined4 local_46 [13];
  undefined4 local_12;
  int local_e;
  char local_b;
  ulong local_a;
  int local_4;
  
  iVar2 = FUN_15e8_6ab6(local_46,unaff_SS,(int *)CONCAT22(unaff_SS,&local_e),
                        (uint *)CONCAT22(unaff_SS,&local_12));
  local_b = (char)iVar2;
  local_4a = (undefined4 *)CONCAT22(DAT_1628_1d60,(undefined4 *)0xbc30);
  piVar1 = (int *)*(undefined4 *)0xbc30;
  iVar2 = *piVar1;
  local_4 = ((int *)piVar1)[1];
  *(undefined4 *)(iVar2 + 0x3e) = *(undefined4 *)(iVar2 + 8);
  FUN_15e8_9a58(*(int *)(iVar2 + 0x3c),(undefined4 *)*(undefined4 *)0xbc44,(int *)*local_4a);
  piVar1 = (int *)*local_4a;
  iVar2 = *piVar1;
  local_4 = ((int *)piVar1)[1];
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar2 + 8);
  FUN_15e8_9a58(*(int *)(iVar2 + 0x42),(undefined4 *)*(undefined4 *)0xbc48,(int *)*local_4a);
  local_a = *(long *)((int)*(undefined4 *)*(undefined4 *)0xbc38 + 8);
  piVar1 = (int *)*local_4a;
  iVar2 = *piVar1;
  local_4 = ((int *)piVar1)[1];
  *(undefined2 *)(iVar2 + 0x48) = (int)local_a;
  *(undefined4 *)(iVar2 + 0x4a) = *(undefined4 *)(iVar2 + 8);
  FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)0xbc38);
  FUN_15e8_9a10(local_a * 0x2a,
                (undefined2 *)
                CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)0xbc38 >> 0x10),
                         (undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xbc38 + 0x14)),
                (int *)(int *)*local_4a,(int)((ulong)*local_4a >> 0x10));
  FUN_1010_0404();
  local_a = *(long *)((int)*(undefined4 *)*(undefined4 *)0xbc3c + 8);
  piVar1 = (int *)*local_4a;
  iVar2 = *piVar1;
  local_4 = ((int *)piVar1)[1];
  *(undefined2 *)(iVar2 + 0x4e) = (int)local_a;
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 8);
  FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)0xbc3c);
  FUN_15e8_9a10(local_a << 3,
                (undefined2 *)
                CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)0xbc3c >> 0x10),
                         (undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xbc3c + 0x14)),
                (int *)(int *)*local_4a,(int)((ulong)*local_4a >> 0x10));
  FUN_1010_0404();
  local_a = FUN_11d0_01d4((undefined4 *)(undefined4 *)*(undefined4 *)0xbc40,
                          (int)((ulong)*(undefined4 *)0xbc40 >> 0x10));
  piVar1 = (int *)*local_4a;
  iVar2 = *piVar1;
  local_4 = ((int *)piVar1)[1];
  *(ulong *)(iVar2 + 0x54) = local_a;
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 8);
  FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)0xbc40);
  FUN_15e8_9a10(local_a,(undefined2 *)
                        CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)0xbc40 >> 0x10),
                                 (undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xbc40 + 0x12)),
                (int *)(int *)*local_4a,(int)((ulong)*local_4a >> 0x10));
  FUN_1010_0404();
  if (local_b != '\0') {
    piVar1 = (int *)*local_4a;
    iVar2 = *piVar1;
    local_4 = ((int *)piVar1)[1];
    *(undefined4 *)(iVar2 + 0x38) = local_12;
    *(int *)(iVar2 + 0x32) = local_e;
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 8);
    FUN_15e8_9a10((ulong)(uint)(local_e * 2),(undefined2 *)CONCAT22(unaff_SS,local_46),
                  (int *)(int *)*local_4a,(int)((ulong)*local_4a >> 0x10));
  }
  FUN_11d0_01fc((undefined4 *)(undefined4 *)*local_4a,(int)((ulong)*local_4a >> 0x10));
  if ((*(byte *)((int)*(undefined4 *)*local_4a + 0x26) & 2) != 0) {
    FUN_11e0_0262((int *)(int *)*local_4a,(int)((ulong)*local_4a >> 0x10));
  }
  return;
}


