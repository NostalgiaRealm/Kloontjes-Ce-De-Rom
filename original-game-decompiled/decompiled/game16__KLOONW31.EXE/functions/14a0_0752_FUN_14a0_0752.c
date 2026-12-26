
/* ==== FUN_14a0_0752 @ 14a0:0752 ==== 
 * signature: undefined __cdecl16far FUN_14a0_0752(void)
 * body: 14a0:0752-14a0:0800
 */

void __cdecl16far FUN_14a0_0752(void)

{
  int iVar1;
  long *plVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  ulong *puVar6;
  undefined2 local_1a [2];
  long local_16;
  int local_12 [2];
  undefined2 local_e;
  uint local_c;
  undefined4 local_a;
  undefined2 local_4;
  
  iVar1 = *(int *)0x4660;
  local_4 = *(undefined2 *)0x4662;
  plVar2 = (long *)FUN_1018_0674(local_1a,(undefined4 *)
                                          CONCAT22(local_4,(undefined4 *)(iVar1 + 12000)));
  local_16 = *plVar2;
  puVar6 = FUN_1028_0632(0,local_16);
  uVar5 = (undefined2)((ulong)puVar6 >> 0x10);
  local_e = uVar5;
  uVar3 = FUN_1018_03bc();
  local_a = CONCAT22(uVar5,uVar3);
  FUN_1018_0392(*(undefined4 *)0x779a);
  iVar4 = FUN_14a0_0662((int *)CONCAT22(unaff_SS,local_12),0,
                        (int *)CONCAT22(local_e,(ulong *)puVar6));
  local_c = (uint)(iVar4 == 0);
  FUN_1018_0392(local_a);
  if ((local_c != 0) && (local_12[0] != 0)) {
    *(undefined1 *)0x77a3 = 1;
    *(undefined2 *)(iVar1 + 0x2ee8) = 1;
    *(undefined1 *)(iVar1 + 0x2ee4) = 0x1c;
    *(undefined1 *)(iVar1 + 0x2ee5) = 0x60;
  }
  return;
}


