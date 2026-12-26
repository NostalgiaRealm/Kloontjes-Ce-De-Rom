
/* ==== FUN_11c0_002e @ 11c0:002e ==== 
 * signature: undefined __stdcall16far FUN_11c0_002e(int param_1, int param_2)
 * body: 11c0:002e-11c0:0083
 */

void __stdcall16far FUN_11c0_002e(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  
  if (param_2 != 0 || param_1 != 0) {
    puVar1 = (undefined4 *)*(undefined4 *)(param_1 + 0x118);
    FUN_11c0_028a(CONCAT22(param_2,param_1));
    puVar2 = (undefined2 *)((int)*puVar1 + 8);
    (*(code *)*puVar2)();
    *(undefined4 *)(param_1 + 0x118) = 0;
    FUN_1170_0052(CONCAT22(param_2,param_1));
  }
  return;
}


