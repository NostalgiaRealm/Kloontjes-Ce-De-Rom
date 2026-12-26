
/* ==== FUN_15e0_8e78 @ 15e0:8e78 ==== 
 * signature: undefined __stdcall16far FUN_15e0_8e78(long param_1, int param_2, undefined2 * param_3)
 * body: 15e0:8e78-15e0:8ebd
 */

void __stdcall16far FUN_15e0_8e78(long param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  long *local_6;
  
  iVar1 = FUN_13c8_0056((long **)CONCAT22(unaff_SS,&local_6),param_2,DAT_1628_2592);
  *(int *)0x4656 = iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_1488_0ee0('\0',local_6,param_1,0x63636c20,param_3);
    *(int *)0x4656 = iVar1;
  }
  return;
}


