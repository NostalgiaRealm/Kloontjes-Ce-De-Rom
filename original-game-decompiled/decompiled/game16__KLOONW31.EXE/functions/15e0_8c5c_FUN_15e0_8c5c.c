
/* ==== FUN_15e0_8c5c @ 15e0:8c5c ==== 
 * signature: undefined __stdcall16far FUN_15e0_8c5c(undefined2 * param_1)
 * body: 15e0:8c5c-15e0:8c9f
 */

void __stdcall16far FUN_15e0_8c5c(undefined2 *param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  long *local_6;
  
  iVar1 = FUN_1610_7eee((long **)CONCAT22(unaff_SS,&local_6),DAT_1628_2592);
  *(int *)0x4656 = iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_1488_0ee0('\x01',local_6,0x400,0x5854526c,param_1);
    *(int *)0x4656 = iVar1;
  }
  return;
}


