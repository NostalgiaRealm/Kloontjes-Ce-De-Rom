
/* ==== FUN_15c0_4a12 @ 15c0:4a12 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_4a12(char param_1, int * param_2, undefined2 param_3)
 * body: 15c0:4a12-15c0:4a60
 */

undefined2 __stdcall16far FUN_15c0_4a12(char param_1,int *param_2,undefined2 param_3)

{
  undefined2 in_AX;
  undefined1 uVar2;
  uint uVar1;
  undefined1 extraout_AH;
  
  uVar2 = (undefined1)((uint)in_AX >> 8);
  if (*(char *)((int)*(undefined4 *)param_2 + 0x47) == '\0') {
    if ((*(char *)((int)*(undefined4 *)param_2 + 0x48) == '\0') &&
       (uVar1 = FUN_15c0_4300((int *)CONCAT22(param_3,param_2)), (char)uVar1 == '\0')) {
      return uVar1;
    }
    FUN_15c0_46a0('\0',param_1,(int *)CONCAT22(param_3,param_2));
    *(undefined1 *)((int)*(undefined4 *)param_2 + 0x47) = 1;
    uVar2 = extraout_AH;
  }
  return CONCAT11(uVar2,1);
}


