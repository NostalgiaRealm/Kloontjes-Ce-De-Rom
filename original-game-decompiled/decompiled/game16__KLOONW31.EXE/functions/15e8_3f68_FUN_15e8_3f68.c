
/* ==== FUN_15e8_3f68 @ 15e8:3f68 ==== 
 * signature: undefined1 * __stdcall16far FUN_15e8_3f68(undefined2 param_1, int param_2, undefined1 * param_3, undefined2 param_4)
 * body: 15e8:3f68-15e8:3fa4;15e8:3fa6-15e8:3fae
 */

undefined1 * __stdcall16far
FUN_15e8_3f68(undefined2 param_1,int param_2,undefined1 *param_3,undefined2 param_4)

{
  undefined1 uVar1;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  int local_4;
  
  while( true ) {
    uVar1 = FUN_15e8_3f4c(param_1,(int *)CONCAT22(unaff_SS,&local_4),
                          (undefined1 *)CONCAT22(param_4,param_3));
    if (CONCAT11(extraout_AH,uVar1) == 0) {
      return (undefined1 *)0x0;
    }
    if (param_2 == CONCAT11(extraout_AH,uVar1)) break;
    param_3 = param_3 + local_4;
  }
  return (undefined1 *)CONCAT22(param_4,param_3);
}


