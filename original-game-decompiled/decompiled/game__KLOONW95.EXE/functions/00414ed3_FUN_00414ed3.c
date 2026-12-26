
/* ==== FUN_00414ed3 @ 00414ed3 ==== 
 * signature: uint __stdcall FUN_00414ed3(int * param_1, undefined4 * param_2)
 * body: 00414ed3-00414f01
 */

uint FUN_00414ed3(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_0041502c(param_1,'\0');
  if ((param_2 == (undefined4 *)0x0) || (piVar1 == (int *)0x0)) {
    uVar2 = (uint)piVar1 & 0xffffff00;
  }
  else {
    *param_2 = *(undefined4 *)(*piVar1 + 0x14);
    uVar2 = CONCAT31((int3)((uint)*piVar1 >> 8),'\x01' - (*(int *)(*piVar1 + 0x14) == 0));
  }
  return uVar2;
}


