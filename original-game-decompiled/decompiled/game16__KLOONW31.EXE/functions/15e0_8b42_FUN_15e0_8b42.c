
/* ==== FUN_15e0_8b42 @ 15e0:8b42 ==== 
 * signature: undefined __stdcall16far FUN_15e0_8b42(char param_1, undefined2 * param_2)
 * body: 15e0:8b42-15e0:8b89
 */

void __stdcall16far FUN_15e0_8b42(char param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  long *local_6;
  
  iVar1 = FUN_1498_0076((long **)CONCAT22(unaff_SS,&local_6),param_1,DAT_1628_2592);
  *(int *)0x4656 = iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_1488_0ee0('\x01',local_6,0x400,0x4d43734c,param_2);
    *(int *)0x4656 = iVar1;
  }
  return;
}


