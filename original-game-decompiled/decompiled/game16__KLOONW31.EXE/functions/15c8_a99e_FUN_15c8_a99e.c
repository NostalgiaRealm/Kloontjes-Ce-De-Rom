
/* ==== FUN_15c8_a99e @ 15c8:a99e ==== 
 * signature: undefined __stdcall16far FUN_15c8_a99e(int * param_1, undefined2 param_2)
 * body: 15c8:a99e-15c8:a9d8;15c8:a9da-15c8:aa3e;15c8:aa40-15c8:aa51
 */

void __stdcall16far FUN_15c8_a99e(int *param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  iVar2 = param_1[1];
  if ((*(byte *)((int)piVar1 + 0xd) & 8) == 0) {
    FUN_1080_08cc(0x10,(undefined4 *)param_1,param_2);
    FUN_1080_08cc(8,(undefined4 *)param_1,param_2);
  }
  else {
    *(undefined2 *)0x4656 = 0;
  }
  *(long *)(param_1 + 0xd) = (long)*(int *)0x4656;
  if ((*(int *)0x4656 == 0) && ((char)piVar1[7] != '\0')) {
    if ((*(byte *)((int)piVar1 + 0xd) & 8) != 0) {
      if (*(long *)(param_1 + 5) == 1) {
        *(byte *)(piVar1 + 6) = *(byte *)(piVar1 + 6) | 0x10;
      }
      FUN_1010_014c(*(undefined4 *)(param_1 + 2),(int *)CONCAT22(iVar2,piVar1));
      return;
    }
    (param_1 + 0xd)[0] = -1;
    (param_1 + 0xd)[1] = -1;
  }
  return;
}


