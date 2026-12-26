
/* ==== FUN_1528_0a1c @ 1528:0a1c ==== 
 * signature: undefined4 __stdcall16far FUN_1528_0a1c(undefined4 param_1, undefined4 * param_2)
 * body: 1528:0a1c-1528:0a69
 */

undefined4 __stdcall16far FUN_1528_0a1c(undefined4 param_1,undefined4 *param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 local_16 [3];
  uint local_10 [3];
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  local_8 = -1;
  local_6 = 0;
  uStack_4 = 0;
  FUN_15f8_da5c((int)param_1,(int)((ulong)param_1 >> 0x10),(int *)CONCAT22(unaff_SS,&local_a),
                (int *)CONCAT22(unaff_SS,&local_8),(undefined2 *)CONCAT22(unaff_SS,local_16),
                (undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),(undefined2 *)0x0);
  uVar1 = CONCAT22(uStack_4,local_6);
  if (local_8 != -1) {
    uVar1 = FUN_1048_0238((uint *)CONCAT22(unaff_SS,local_10));
  }
  return uVar1;
}


