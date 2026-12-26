
/* ==== FUN_1608_dfce @ 1608:dfce ==== 
 * signature: undefined __stdcall16far FUN_1608_dfce(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1608:dfce-1608:dffd
 */

void __stdcall16far FUN_1608_dfce(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  long local_6;
  
  iVar1 = FUN_1608_dd88((long *)CONCAT22(unaff_SS,&local_6),(int)param_1,
                        (int)((ulong)param_1 >> 0x10),param_2,param_3);
  if (iVar1 != 0) {
    FUN_10c8_0122(local_6,param_2,param_3);
  }
  return;
}


