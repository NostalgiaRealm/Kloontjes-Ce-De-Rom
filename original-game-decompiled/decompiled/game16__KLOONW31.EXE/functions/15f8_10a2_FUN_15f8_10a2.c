
/* ==== FUN_15f8_10a2 @ 15f8:10a2 ==== 
 * signature: undefined __cdecl16far FUN_15f8_10a2(void)
 * body: 15f8:10a2-15f8:113b
 */

void __cdecl16far FUN_15f8_10a2(void)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  long local_16;
  undefined4 *local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)0x0;
  if (*(int *)0xbcc2 == 1) {
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    plVar2 = (long *)(*(int *)0xbcba - (8 - *piVar1));
    local_16 = *plVar2;
    local_12 = (undefined4 *)plVar2[1];
    uVar3 = FUN_15f0_396c(&local_16,unaff_SS);
    if ((char)uVar3 != '\0') {
      local_6 = local_12;
      local_e._2_2_ = 0;
      local_a._2_2_ = 0;
      goto LAB_15f8_111d;
    }
  }
  iVar4 = FUN_15f0_fc1a((ulong *)CONCAT22(unaff_SS,&local_a),(ulong *)CONCAT22(unaff_SS,&local_e));
  if (iVar4 != 0) {
    return;
  }
LAB_15f8_111d:
  FUN_1540_0030((undefined4 *)CONCAT22(unaff_SS,&local_a),(undefined4 *)CONCAT22(unaff_SS,&local_e),
                local_6);
  FUN_1060_09cc((undefined4 *)0x0);
  return;
}


