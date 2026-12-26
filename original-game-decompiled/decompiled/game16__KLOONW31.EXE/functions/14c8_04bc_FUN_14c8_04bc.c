
/* ==== FUN_14c8_04bc @ 14c8:04bc ==== 
 * signature: undefined __stdcall16far FUN_14c8_04bc(int param_1, undefined2 param_2)
 * body: 14c8:04bc-14c8:04ec
 */

void __stdcall16far FUN_14c8_04bc(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined2 local_24 [17];
  
  if (*(int *)(param_1 + 0x5f14) != 0) {
    FUN_1610_3c6e((undefined2 *)CONCAT22(unaff_SS,local_24),CONCAT22(param_2,param_1),0x7958,
                  (uint *)&UINT_1628_1620,0x27,*(int *)(param_1 + 0x5f14));
  }
  return;
}


