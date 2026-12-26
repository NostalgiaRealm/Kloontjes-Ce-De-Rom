
/* ==== FUN_1608_6b40 @ 1608:6b40 ==== 
 * signature: int __stdcall16far FUN_1608_6b40(void)
 * body: 1608:6b40-1608:6b56;1608:6b58-1608:6bc1
 */

int __stdcall16far FUN_1608_6b40(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  uint in_stack_00000024;
  int in_stack_00000026;
  double local_14;
  double local_c;
  uint local_4;
  
  local_4 = in_stack_00000024 + 0x5a;
  iVar2 = in_stack_00000026 << 2;
  while( true ) {
    FUN_11e8_0358((double *)CONCAT22(unaff_SS,&local_14),(double *)CONCAT22(unaff_SS,&local_c),
                  in_stack_00000024);
    uVar1 = FUN_1008_0638();
    *(undefined2 *)((int)DAT_1628_0e1a + iVar2) = uVar1;
    uVar1 = FUN_1008_0638();
    *(undefined2 *)((int)DAT_1628_0e1a + iVar2 + 2) = uVar1;
    iVar2 = iVar2 + 4;
    in_stack_00000026 = in_stack_00000026 + 1;
    if (local_4 == in_stack_00000024) break;
    in_stack_00000024 = in_stack_00000024 + 4;
    if ((int)local_4 < (int)in_stack_00000024) {
      in_stack_00000024 = local_4;
    }
  }
  return in_stack_00000026;
}


