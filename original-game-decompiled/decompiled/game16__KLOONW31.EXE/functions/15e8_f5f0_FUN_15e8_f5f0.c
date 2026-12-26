
/* ==== FUN_15e8_f5f0 @ 15e8:f5f0 ==== 
 * signature: undefined __cdecl16far FUN_15e8_f5f0(void)
 * body: 15e8:f5f0-15e8:f686;15e8:f688-15e8:f698
 */

void __cdecl16far FUN_15e8_f5f0(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  long local_6;
  
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  uVar2 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_6),
                        (long *)CONCAT22(((int *)piVar1)[1],
                                         (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1))))
  ;
  if ((char)uVar2 != '\0') {
    if ((0 < local_6) && (local_6 <= *(int *)0xbd2e)) {
      piVar1 = (int *)*(undefined4 *)0xbcb2;
      iVar3 = *piVar1 + (uint)local_6 * 8 + *(int *)0xbd1a;
      local_e = *(undefined4 *)(iVar3 + -8);
      uStack_a = *(undefined4 *)(iVar3 + -4);
      FUN_1068_033c((byte *)&local_e,unaff_SS);
      FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_e));
      return;
    }
    FUN_1078_00bc(0,4);
  }
  return;
}


