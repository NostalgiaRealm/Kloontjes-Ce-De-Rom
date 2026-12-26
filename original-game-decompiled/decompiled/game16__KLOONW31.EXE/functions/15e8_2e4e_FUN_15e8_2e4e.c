
/* ==== FUN_15e8_2e4e @ 15e8:2e4e ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_2e4e(int param_1, int param_2)
 * body: 15e8:2e4e-15e8:2eb6;15e8:2eb8-15e8:2ebf
 */

undefined2 __stdcall16far FUN_15e8_2e4e(int param_1,int param_2)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if (((param_2 != 0 || param_1 != 0) && (*(long *)(param_1 + 0x18) != 0)) &&
     (*(long *)(param_1 + 0x20) != 0)) {
    if (*(long *)((int)*(undefined4 *)(param_1 + 0x18) + 0xe) != 0) {
      FUN_15e8_1df2((undefined4 *)CONCAT22(unaff_SS,&local_6),param_1,param_2,
                    (int *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 0x18) + 0xe));
    }
    (*(code *)*(undefined2 *)(param_1 + 0x20))();
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0;
  }
  return 0xfffe;
}


