
/* ==== FUN_1008_194b @ 1008:194b ==== 
 * signature: undefined __stdcall16near FUN_1008_194b(void)
 * body: 1008:194b-1008:199d
 */

/* WARNING: Removing unreachable block (ram,0x10081970) */

void FUN_1008_194b(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1008_35ab();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -0xc)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1008_0fc9((uint *)&UINT_1628_1628,in_stack_00000000);
  }
  FUN_1008_35ab();
  return;
}


