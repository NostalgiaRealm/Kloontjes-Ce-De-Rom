
/* ==== FUN_10007410 @ 10007410 ==== 
 * signature: undefined4 __cdecl FUN_10007410(int param_1, int param_2)
 * body: 10007410-10007491
 */

undefined4 __cdecl FUN_10007410(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = FUN_1000bf80(param_1,param_2,0);
  if (piVar1 == (int *)0x0) {
    FUN_100062b0(s_TIFFSetField_1002f294,s__s__Unknown__stag__u_1002f3a0);
    return 0;
  }
  if (((param_2 != 0x101) && ((*(byte *)(param_1 + 0xc) & 0x40) != 0)) &&
     (*(char *)((int)piVar1 + 0xe) == '\0')) {
    FUN_100062b0(s_TIFFSetField_1002f294,s__s__Cannot_modify_tag___s__while_1002f374);
    return 0;
  }
  return 1;
}


