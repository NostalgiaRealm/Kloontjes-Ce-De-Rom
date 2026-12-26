
/* ==== FUN_1008_4738 @ 1008:4738 ==== 
 * signature: undefined __stdcall16near FUN_1008_4738(void)
 * body: 1008:4738-1008:4796
 */

void FUN_1008_4738(void)

{
  char cVar1;
  byte bVar2;
  int unaff_BP;
  undefined2 in_stack_00000000;
  char *in_stack_00000008;
  
  FUN_1008_360a((uint *)&UINT_1628_1628,unaff_BP + 1,in_stack_00000000);
  cVar1 = *in_stack_00000008;
  if (cVar1 == '\0') {
    FUN_1008_4c23();
    return;
  }
  if ((byte)(cVar1 - 0x20U) < 0x59) {
    bVar2 = *(byte *)(ulong)((byte)(cVar1 - 0x20U) + 0x16b4) & 0xf;
  }
  else {
    bVar2 = 0;
  }
                    /* WARNING: Could not emulate address calculation at 0x10084785 */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)
             ((char)(*(byte *)(ulong)((byte)(bVar2 * '\b') + 0x16b4) >> 4) * 2 + 0x4728))(cVar1);
  return;
}


