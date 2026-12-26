
/* ==== FUN_0048f4c4 @ 0048f4c4 ==== 
 * signature: undefined4 __stdcall FUN_0048f4c4(undefined * * param_1, undefined2 * param_2)
 * body: 0048f4c4-0048f579
 */

uint FUN_0048f4c4(undefined **param_1,undefined2 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 local_10 [2];
  undefined4 local_c [2];
  
  uVar2 = FUN_00481866((int *)param_1,(int *)local_10);
  if ((char)uVar2 == '\0') {
    uVar3 = FUN_004796b1(param_1);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_004816f0(0x40);
    }
    else {
      piVar1 = (int *)param_1[1];
      uVar3 = FUN_00478468(piVar1,0,local_c,'\0');
      if ((char)uVar3 != '\0') {
        *param_2 = 0xffff;
        param_2[4] = 0;
        param_2[1] = (short)((uint)local_c[1] >> 0x10);
        param_2[2] = (short)local_c[1];
        FUN_00492821(param_2 + 1);
        uVar2 = FUN_00478468(piVar1,1,local_c,'\x01');
        if ((char)uVar2 != '\0') {
          param_2[3] = (short)((uint)local_c[1] >> 0x10);
          param_2[4] = (short)local_c[1];
          uVar2 = FUN_00492821(param_2 + 3);
        }
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    *param_2 = local_10[0];
    param_2[2] = 0;
    param_2[4] = 0;
    uVar3 = 1;
  }
  return uVar3;
}


