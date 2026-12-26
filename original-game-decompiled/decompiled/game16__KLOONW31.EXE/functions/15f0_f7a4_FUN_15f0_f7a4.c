
/* ==== FUN_15f0_f7a4 @ 15f0:f7a4 ==== 
 * signature: undefined __cdecl16far FUN_15f0_f7a4(void)
 * body: 15f0:f7a4-15f0:f830
 */

void __cdecl16far FUN_15f0_f7a4(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 unaff_SS;
  uint *puVar3;
  undefined4 local_12;
  uint *local_e;
  int local_c;
  int local_8;
  undefined2 local_4;
  
  puVar3 = FUN_1068_05e8(3,0x52);
  local_c = (int)((ulong)puVar3 >> 0x10);
  local_e = (uint *)puVar3;
  local_8 = local_c;
  if (local_c == 0 && local_e == (uint *)0x0) {
    FUN_14f0_013c();
    return;
  }
  puVar1 = *(undefined2 **)puVar3;
  local_4 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined2 *)puVar1;
  *puVar1 = 0xb8c0;
  puVar2[1] = (uint *)&UINT_1628_1620;
  *(undefined4 *)(puVar2 + 2) = 1;
  *(undefined1 *)(puVar2 + 4) = 0x10;
  *(undefined1 *)(puVar2 + 5) = 0xff;
  *(undefined4 *)(puVar2 + 6) = 1;
  *(undefined4 *)(puVar2 + 10) = 0x640064;
  *(undefined4 *)(puVar2 + 0xc) = 0x640064;
  *(undefined1 *)(puVar2 + 0x28) = 1;
  local_12 = 6;
  FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_12));
  return;
}


