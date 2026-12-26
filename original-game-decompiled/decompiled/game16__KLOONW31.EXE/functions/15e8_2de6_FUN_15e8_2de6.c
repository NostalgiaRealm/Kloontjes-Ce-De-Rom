
/* ==== FUN_15e8_2de6 @ 15e8:2de6 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_2de6(int param_1, int param_2)
 * body: 15e8:2de6-15e8:2e44;15e8:2e46-15e8:2e4d
 */

undefined2 __stdcall16far FUN_15e8_2de6(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if ((param_2 != 0 || param_1 != 0) && (*(long *)(param_1 + 0x18) != 0)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    puVar2 = (uint *)*(undefined4 *)(param_1 + 0x18);
    *puVar2 = -(uint)(((uint *)puVar2)[5] != 0) & 2;
    piVar1 = (int *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 0x18) + 0xe);
    FUN_15e8_0f4a((undefined4 *)CONCAT22(unaff_SS,&local_6),CONCAT22(param_2,param_1),(int *)piVar1,
                  (int)((ulong)piVar1 >> 0x10));
    return 0;
  }
  return 0xfffe;
}


