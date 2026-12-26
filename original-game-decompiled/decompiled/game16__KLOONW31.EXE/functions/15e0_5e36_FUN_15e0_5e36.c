
/* ==== FUN_15e0_5e36 @ 15e0:5e36 ==== 
 * signature: undefined __stdcall16far FUN_15e0_5e36(char param_1)
 * body: 15e0:5e36-15e0:5e8b
 */

void __stdcall16far FUN_15e0_5e36(char param_1)

{
  int iVar1;
  
  if (DAT_1628_1088 != '\0') {
    iVar1 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 + *DAT_1628_0bea;
    if ((param_1 != '\0') &&
       ((*(int *)(iVar1 + -0x140) < 0x4bb || (*(long *)(iVar1 + -0x148) == 0)))) {
      FUN_14c0_08ca();
    }
  }
  FUN_1178_0bcc(2);
  return;
}


