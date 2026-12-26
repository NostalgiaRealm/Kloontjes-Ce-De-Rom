
/* ==== FUN_15f8_cfbe @ 15f8:cfbe ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_cfbe(void)
 * body: 15f8:cfbe-15f8:d078
 */

undefined2 __stdcall16far FUN_15f8_cfbe(void)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  ulong uVar4;
  undefined2 uVar5;
  ulong uVar6;
  long *plVar7;
  int in_stack_0000000e;
  char local_13;
  long local_6;
  
  local_13 = '\0';
  piVar2 = (int *)*(undefined4 *)(in_stack_0000000e * 0x14 + (int)*(undefined4 *)0x4660 + 0x552e);
  uVar4 = 0;
  if (piVar2 != (int *)0x0) {
    uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    uVar1 = *(undefined2 *)((int)DAT_1628_2592 + 0x7c8);
    *(int *)((int)DAT_1628_2592 + 0x7c8) = in_stack_0000000e;
    local_6 = 1;
    uVar6 = FUN_1500_008a((undefined4 *)piVar2);
    uVar4 = uVar6 & 0xffff;
    if ((-1 < (long)uVar6) && (uVar6 != 0)) {
      do {
        plVar7 = FUN_15f8_9bca(local_6,piVar2);
        if (plVar7 != (long *)0x0) {
          local_13 = FUN_15f8_9b94();
          uVar3 = FUN_11a0_040c(plVar7);
          uVar4 = (ulong)uVar3;
          if (local_13 != '\0') break;
        }
        *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = uVar1;
        local_6 = local_6 + 1;
        uVar4 = uVar6;
      } while (local_6 <= (long)uVar6);
    }
  }
  return (int)CONCAT31((int3)(uVar4 >> 8),local_13);
}


