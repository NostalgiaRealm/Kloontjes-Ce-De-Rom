
/* ==== FUN_15c0_b0ce @ 15c0:b0ce ==== 
 * signature: undefined __stdcall16far FUN_15c0_b0ce(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15c0:b0ce-15c0:b197
 */

void __stdcall16far FUN_15c0_b0ce(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 *local_12;
  int local_c;
  undefined4 local_a;
  undefined2 *local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (((*(uint *)(iVar2 + 2) & 0x1000) == 0) && (*(long *)(iVar2 + 8) != 0)) {
    if (((*(uint *)(iVar2 + 2) & 0x2000) != 0) || ((*(uint *)(iVar2 + 2) & 0x8000) != 0)) {
      return;
    }
    if ((*(char *)((int)*param_2 + 0x4e) != '\0') && (*(long *)((int)*param_2 + 0x44) != 0)) {
      local_6 = (undefined2 *)*(undefined4 *)(iVar2 + 8);
      puVar1 = (undefined4 *)*(undefined4 *)((int)*param_2 + 0x44);
      local_a = FUN_10c8_05e8((undefined2 *)CONCAT22(unaff_SS,&local_12),(undefined4 *)puVar1,
                              (int)((ulong)puVar1 >> 0x10));
      local_c = (int)((ulong)local_a >> 0x10);
      if ((local_c != 0 || (int)local_a != 0) &&
         ((*(char *)((int)*param_2 + 0x4e) != '\0' &&
          (FUN_1120_0a98(*(long *)((int)local_a + 0x14),local_12,local_6),
          *(char *)((int)*param_2 + 0x4e) == '\x02')))) {
        *(undefined1 *)((int)*param_2 + 0x4e) = 1;
      }
    }
  }
  return;
}


